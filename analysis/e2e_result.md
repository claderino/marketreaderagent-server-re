# E2E result (2026-11-28)

Setup: original `MarketAgent.exe` copied to `tests\orig_run`, reconstruction in
`tests\our_run`, both `service-mode=2`; original `MarketReaderDaemon` test instance on 21400
against `localhost\SQLEXPRESS\MarketDB_RE`. World ports: original 22600, reconstruction 22700.

```
--- hello orig          hello reply: 2
--- hello our           hello reply: 2
--- versionfail orig    hello reply: 3 0500
--- versionfail our     hello reply: 3 0500
--- invalidhello orig   hello reply: 3 0800
--- invalidhello our    hello reply: 3 0800
--- lowest orig         lowest reply: (63, b'4\x12...\xa6\x12\x00\x00c\x00')
--- lowest our          lowest reply: (63, b'4\x12...\xa6\x12\x00\x00c\x00')
--- lowestok orig       lowest reply: (62, b'4\x12...\xa1\x1e\x00\x00\xe8\x03...')
--- lowestok our        lowest reply: (62, b'4\x12...\xa1\x1e\x00\x00\xe8\x03...')
--- searchfail orig     search reply: (54, account, pcid, 94)
--- searchfail our      search reply: (54, account, pcid, 94)
--- searchok orig       search reply: (53, tid=0x179, account, pcid, 3 rows)
--- searchok our        search reply: (53, tid=0x16b, account, pcid, 3 rows)
```

Verdict: **7/7 scenarios equivalent**; the only difference is the time-generated transaction
id in the search-success case (both daemons generate a different id on every run).

Artifacts: `tests/e2e/orig_searchok.txt`, `tests/e2e/our_searchok.txt`,
`tests/e2e/agent_client.py`, `tests/e2e/reader_client.py`; per-run logs under
`tests/orig_run/log` and `tests/our_run/log`.
