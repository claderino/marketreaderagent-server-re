# Verification — MarketAgent reconstruction

## Build

```
cd C:\serverside_re\marketreaderagent\MarketAgent
.\build.bat
BUILD OK: ...\MarketAgent.exe
```
MSVC 14.44 / C++17 / /O2 /MT, no linker errors.

## Command line

| Check | Original | Reconstruction |
|---|---|---|
| `MarketAgent.exe --version` | captured from a copy in `tests\orig_run` | byte-identical (12 lines: identity, versions, 10 packet banners, xmlreader) |

## Startup (test config, service-mode 2, ports 22700 → reader 21400)

Both daemons were started from private test directories with `--text --conf=<dir>`.
`Get-NetTCPConnection` showed only the configured world port listening (orig 22600, ours 22700).
Logs match line-for-line after normalising timestamps, PIDs, session addresses and the
time-based job-id seed (e.g. `MarketAgent.cpp,323`, `ObjectPool.cpp,167/394`,
`WorldChannel.cpp,2139/2429/2313/2319/2258`, `MarketReaderChannel.cpp,43/180`,
`MarketReaderPacketHandler.cpp,33`, `MarketAgent.cpp,522/550/555/582`,
`Daemon.cpp,483/484/530`).

## Differential wire tests (`tests/e2e/agent_client.py`)

Run against original port 22600 and reconstruction port 22700, both connected to the same
test `MarketReaderDaemon` (21400) and `MarketDB_RE`:

| Scenario | Reply (cmd, fields) | Match |
|---|---|---|
| hello ok | `2` | byte-identical |
| hello version mismatch (19) | `3, 5` | byte-identical |
| hello IP mismatch (10.0.2.15) | `3, 8` | byte-identical |
| lowest price failure (item 4774) | `63, tid, 4774, 99` | byte-identical |
| lowest price success (item 7777) | `62, tid, 7777, 1000` | byte-identical |
| search failure (invalid params) | `54, account, pcid, 94` | byte-identical |
| search success (3 rows) | `53, account, pcid, …rows…` | byte-identical except the time-generated tid |

Failure-reason mapping is the one recovered from `MarketReaderPacketHandler` sub_21970
(5 → 0x5e) and sub_22110 (7 → 0x63, 6 → 0x62, 2–3 → 2, else 1).

## Double-click (no-argument) run, 2 minutes idle

Both EXEs were launched with no arguments from private test directories (window-console
run mode). After two minutes both were alive with **89 log records each**; normalized
logs are line-for-line identical (`analysis/doubleclick_log_compare.txt`). The window is
1024×480 `BnS Console`, titled `Blade&Soul Market Reader Agent 0.0.210.380`, with the same
notice lines, controls and status bar; the control strip's background/spacing differs
because the reconstruction uses a rebuilt `bsConsole_sv64.dll` (`analysis/window_compare.md`).

## Known limitations

* The generated job id is a simple in-process counter rather than the original time-based
  generator; it appears in success replies and therefore differs between runs (the original
  itself differs between runs too).
* Dealer-mode transaction jobs are forwarded with their original wire bodies and replies
  relayed back, but the per-job C++ state machines/pools were not recreated one-for-one;
  no differential dealer test was run because it would require a second test marketdealer.
* `proxy-enable=yes` (proxy search service port) is implemented only at the config/parse
  level; the shipped production config has it disabled.
