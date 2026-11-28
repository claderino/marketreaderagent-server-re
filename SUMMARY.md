# MarketAgent (Blade&Soul Market Reader/Dealer Agent) — reconstruction

## What the original is

`D:\service\MarketReaderAgent\bin\MarketAgent.exe` (NCSoft Blade & Soul, x64, VS2010 CRT,
version 0.0.210.380) is the market **agent** daemon. The *same binary* is installed twice:
`MarketReaderAgent` uses `service-mode=2`, `MarketDealerAgent` uses `service-mode=1`
(both EXEs are byte-identical, SHA256 `99265E35…06DD8B4`).

It listens on one TCP port (reader: 20700, dealer: 20600) for game worlds, validates a
`"hhhhih"` hello (market-service version 20, economy-common version 10, wid/IP/port from
`config\gamed-list.config.xml`), then relays market requests to the appropriate peer:

* reader mode → `MarketReaderDaemon` (hello `"hhhh"`: 1, 11, 10, agent-id) for item search
  and instant-sale lowest-price lookups;
* dealer mode → `MarketDealerDaemon`, `PostOfficeDaemon`, `CacheGate` (hello `"hhhhhQ"`)
  for the 13 sale/bid/purchase transaction jobs.

`internal-port` 20701 and `manage-port` 30700 are config/framework parameters; only the
world port is ever bound (verified with `Get-NetTCPConnection` on the live process 26748).

## How it was reverse engineered

1. **Unpacking**: the EXE is packed (`.text`/`.rdata` raw size 0, `.bns0`/`.bns1` sections).
   `analysis/dump_process.py` made a **read-only** memory snapshot of the already-running
   production process (PID 26748) with `OpenProcess(VM_READ|QUERY_INFORMATION)` +
   `ReadProcessMemory` only. `analysis/rebuild_pe.py` rebuilt a loadable PE at the original
   RVAs with the recovered import table, `.pdata` and relocations
   (`analysis/MarketAgent.unpacked.exe`, `MarketAgent.oracle.dll`).
2. **Decompilation**: Ghidra 12.2 headless (`analysis/run_ghidra.ps1`) produced 1,095
   decompiled functions in `analysis/decomp/*.c`, grouped into 68 original source modules
   by the `__FILE__` strings recovered by `analysis/analyze.py`.
3. **Analysis notes**: `analysis/notes/STARTUP.md`, `PACKET_HANDLERS.md`, `PEER_CHANNELS.md`,
   `JOBS.md` document identity, all 37 config definitions, the 21 world commands, all four
   peer protocols, the 38-byte routing envelope, the transaction-job state machine and
   every field-format literal, with RVAs.
4. **Oracle**: the original EXE was copied into a private test directory and run on test
   ports (world 22600, peer reader 21400) with a test config — never from `D:\service`,
   never on a production port, never against a production DB (`MarketDB_RE` copy only).

## Reconstruction layout (`C:\serverside_re\marketreaderagent`)

* `MarketAgent/src/BloodLib` — the shared NCSoft framework reused from the `marketreader`
  reconstruction (IOCP, sessions/ports, packets, logging, timers, consoles, crash handler).
  Two additions: `Session::ConnectTo/InitOutgoing`, `Port::CreateOutgoingSession` and
  `Session::SendRawFields` for the agent's outgoing peer channels and verbatim relay.
* `MarketAgent/src/MarketAgent` — `AgentConfig` (XML option parser + `PrintAll` with the
  original's line numbers/tags), `MarketAgentDaemon` (life cycle, version banners, CLI),
  `AgentApp` (world-list loader, ports, peer hellos, world hello, request relay and reply
  reformatting).
* `MarketAgent/build.bat` — MSVC 14.44 / C++17 / /O2 /MT → `MarketAgent/build/MarketAgent.exe`.
* `bsConsole_sv64/` — rebuilt window-console DLL (from the `marketreader` sibling).
* `release/` — finished `MarketAgent.exe`, `XmlReader_sv64.dll`, `bsConsole_sv64.dll`,
  `dbghelp.dll`, `csauth3.cfg`, a **byte-identical** copy of the production
  `marketagent.config.xml` and `gamed-list.config.xml` (absolute D:\ paths, ports 20700/20400,
  cert/peer addresses) so the release is self-locating in the production layout.
* `tests/e2e/agent_client.py` — differential client against the original (22600) and the
  reconstruction (22700); `reader_client.py` probes the test reader directly.

## Verification

`analysis/e2e_result.md` / `analysis/verification.md`: the EXE starts, binds only the test
world port, connects to the test `MarketReaderDaemon` and completes its hello. Seven client
scenarios (hello ok, version mismatch, IP mismatch, lowest-price success/failure, search
success/failure) produce byte-identical replies except the time-based transaction ID.
`--version` output is byte-identical. Startup logs match line-by-line after normalising
timestamps/PIDs/session addresses.

## Scope decisions

The 14 transaction-job classes are faithfully *documented* (`notes/JOBS.md`) and sale/bid/
purchase requests are forwarded to the dealer peer with their original wire bodies and
replies relayed back; the per-job object pools/state machines are represented by the
`PendingJob` map rather than one C++ class per job. The GameGuard/GeoData/STS DLLs are not
referenced by the program's import table and are not needed to run the daemon; the original
`csauth3.cfg` is shipped for layout parity. Proxy-port (`proxy-enable=yes`) and the
manage/internal ports are not opened in the shipped production configuration.

## Safety

`D:\service\` was read-only throughout. The live daemons (including PID 26748) were never
stopped or restarted; no production port was ever bound by the reconstruction and no
production DB was written to. Test runs used ports 21400/22600/22700 and `MarketDB_RE`.
