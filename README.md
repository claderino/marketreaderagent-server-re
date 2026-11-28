# serverside_re / marketreaderagent

Feature-equivalent C++17 reconstruction of `D:\service\MarketReaderAgent\bin\MarketAgent.exe`
(Blade&Soul Market Agent 0.0.210.380).

* `MarketAgent/` — source + `build.bat` (MSVC x64).
* `release/` — finished `MarketAgent.exe`, DLLs, config and data matching the original layout.
* `analysis/` — unpacked PE, Ghidra decompilation, RE notes and verification records.
* `tests/` — private original/test runs and the differential client (`tests/e2e/agent_client.py`).

See `SUMMARY.md` for the full report, `analysis/verification.md` for the test evidence, and
`SUGGESTIONS.md` for a reusable playbook for reverse-engineering sibling modules.

Build:

```
cd C:\serverside_re\marketreaderagent\MarketAgent
build.bat
```

Run (from the `release\` folder, using the production config): `MarketAgent.exe`.
Test run (never on production ports):

```
Start-Process -FilePath tests\our_run\MarketAgent.exe \
  -ArgumentList @('--text','--conf=tests\our_run') -WorkingDirectory tests\our_run -WindowStyle Hidden
```
