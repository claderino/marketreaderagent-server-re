# SUGGESTIONS — reverse-engineering the NCSoft server daemons (lessons from `marketreaderagent/`)

The parent playbook `C:\serverside_re\SUGGESTIONS.md` (from `ranking/`) covers the shared
framework. This file adds the lessons learned while reconstructing `MarketAgent.exe`
(version 0.0.210.380), the market reader/dealer **agent** daemon. Reuse both.

## Safety rules (do not break)

- `D:\service\` is **read-only**. Copy binaries/configs out; never run, stop, patch or restart
  anything there. The live daemons are useful oracles precisely because they keep running.
- Never bind a production port. Pick offsets well away from everything in use (this job used
  21400 for the test reader, 22600/22700 for the two agents). Check with
  `Get-NetTCPConnection -State Listen` **before** starting any test daemon — a port you assume is
  free may belong to an unrelated production daemon (21700 was taken by AccountInventoryDaemon).
- Production DBs are read-only; use a backup/restore copy (`MarketDB_RE`) and a test cert file
  containing only a raw ODBC connection string. Never commit a production `*.cfg` with credentials.
- Kill only your own test processes. Filter by the private directory path, not just by image name —
  the same `MarketAgent.exe` runs in several production installs.

## Unpacking a `.bns0/.bns1` packed EXE

1. The on-disk `.text`/`.rdata` have raw size 0. Do **not** try to unpack statically from disk.
   Take a read-only snapshot of the already-running process (`OpenProcess(VM_READ|
   QUERY_INFORMATION)` + `ReadProcessMemory`) — `analysis/dump_process.py` is reusable.
2. `analysis/rebuild_pe.py` rebuilds a loadable PE: imports from the stub's IAT slots, root
   `.pdata` entries from the *runtime* exception directory (the on-disk `.pdata` bytes are
   encrypted), and regenerated relocations. Two details that differ per binary:
   - the number of import runs (11 here, 12 in MarketAgent) and their RVA range;
   - the `.text` high RVA and the entry point. Ghidra does not care about the entry point, so
     any mapped code RVA works; set it to `0x1000` if OEP recovery is not needed.
3. Keep an oracle DLL (same image with the DLL bit set) for differential tests.

## Decompilation and naming

- Ghidra 12.2 headless with `ApplyNames.java` + `ExportDecomp.java` produced 1,095 functions
  grouped into 68 modules. The grouping came from the `__FILE__` literals passed to `LogWrite`
  recovered by `analyze.py` — do this first, otherwise `unknown.c` is unusable.
- The module names in the decomp output match the original source files
  (`MarketServicePacketHandler.cpp.c`, `AbandonSaleJob.cpp.c`, …). Read whole modules, not single
  functions: the field formats, log lines and command numbers live next to each other.
- For anything ambiguous (jump tables, varargs, struct offsets), `analysis/showfn.py <rva>`
  prints the annotated assembly with resolved imports, string literals and call targets. It is
  often the only way to recover exact vararg order and constants.
- Config tables are data, not code: dump the definition array from the image (stride `0x28`)
  to recover option names, types, offsets and the exact `PrintAll` order. The ABI differs
  between daemons — hexdump one entry before decoding it.

## Wire protocol

- Every packet is `[u16 length including itself][u16 cmd][fields…]`, little-endian, max 4000.
  The field mini-language is stable across modules: `c/Q`=u8, `h/E/U/C/u`=u16, `i/d/f`=4 bytes,
  `q`=u64, `o`=16 bytes, `s`=u16-counted UTF-16, `b/K`=counted bytes, `C…;`=repeat block.
  Compose varargs consume one 8-byte slot each: pass ints for u8/u16/u32, **cast q to u64**,
  pointers for `o`/`s`/`b`.
- `Packet_Decompose(pkt, fmt, ...)` reads from the command onwards; the format must include the
  command as its first field. A missing output argument in a decompose call writes to a random
  stack slot and crashes with `ACCESS_VIOLATION write 0x0` — count the format characters against
  the pointers every time.
- Replies are often not a verbatim forwarding of peer packets. The agent replaces fields (e.g.
  reader `h(wid)` → world `o(account)+q(pcid)`) and remaps failure reasons through small lookup
  branches in the reply handler (`reason 7 → 99`, `reason 5 → 0x5e`). Trace those branches in
  assembly; guessing produces almost-correct bytes that fail byte comparison.
- The generated tid is time-based in the original. A simple counter is fine for a reconstruction,
  but document that replies legitimately differ in that field between runs.

## Runtime behaviour worth cloning exactly

- CLI parsing happens only when a console exists (`GetConsoleWindow()!=NULL`): no console →
  service mode and immediate exit; `--text`/`--window`/`--conf=` are parsed only with a console;
  `--version` is the one pre-console check. Reproduce this or test runs silently exit with code 1.
- `Start-Process -WindowStyle Hidden` gives the child a console; redirect output to files. A
  plain `& exe --text` from the harness has no console and exits.
- Log fidelity matters more than code structure: keep the original source-file base names,
  line numbers, levels and tags in every `LOG` call. Our log file became line-for-line identical
  only after fixing record **order** (peer connect/hello) as well as text.
- Logger media registration order controls what appears in the window vs the file: the
  transaction-log notice was written before the console medium was added, which is why it is in
  the file but not in the window. Debug/trace records belong to the file only.
- Session ids start at **1**, not 0. If your port allocator uses slot indices directly, offset the
  id by one and un-offset it when removing the session; otherwise logs differ and removals miss.
- Connect sequence for outgoing peers: `ConnectEx` posts ("test, reconnect"), then the channel
  logs `connect`, then the hello is sent, then the ack arrives. Log the first two records inside
  the same call that posts the connect, or an IOCP completion can interleave them.
- The window caption is daemon-specific: MarketAgent sets
  `Blade&Soul Market {Reader,Dealer} Agent <version>` in `onStart`; other daemons keep `BnS Console`.
  Do not assume the sibling's title rule transfers.

## Differential testing

- Run the original **from a private copy** on test ports with a rewritten config, and the
  reconstruction on its own test port, both pointing at the same test reader/DB. Keep both alive
  in the same shell command — children spawned here can die when the spawning command ends.
- A tiny Python client that sends hello + a few requests and prints raw reply hex is enough to
  compare 7–10 scenarios. Assert byte equality, normalising only generated ids/timestamps.
- For double-click verification, wait the full two minutes and compare logs; idle daemons often
  emit nothing after startup, and a single extra/missing startup record is easy to miss otherwise.
- Capture windows with `PrintWindow(hwnd, hdc, PW_RENDERFULLCONTENT)` (`tests/e2e/capture_window_pw.py`),
  not a screen grab — overlapping Explorer/terminal windows otherwise dominate the diff. Compare
  titles, text row positions and control captions; treat wall-clock timestamps as expected diffs.

## Known limits to expect

- A vendor helper DLL may be **ABI-incompatible** with a framework rebuilt from another daemon:
  dropping the original `bsConsole_sv64.dll` into our EXE crashed with an access violation. Ship
  the rebuilt DLL and document the cosmetic control-strip difference instead of chasing it.
- Per-job state machines and object pools are large. Documenting them precisely in
  `analysis/notes/*.md` plus forwarding their wire bodies verbatim gives most of the observable
  behaviour without recreating every C++ class one-for-one. Say so explicitly in the summary.

## Deliverables (same pattern as siblings)

`SUMMARY.md` (what it is, how it was RE'd, layout, build/run, verification, scope, safety),
`analysis/verification.md`, `analysis/e2e_result.md`, `analysis/doubleclick_log_compare.txt`,
`analysis/window_compare.md`, `analysis/notes/*.md`, a `release/` folder with the rebuilt EXE,
DLLs and a byte-identical copy of the production config, and a git repo pushed to GitHub.
