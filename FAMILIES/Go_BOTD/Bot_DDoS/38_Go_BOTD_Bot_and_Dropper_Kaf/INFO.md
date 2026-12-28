# 38 — Go 'BOTD' bot (ARM) with the 'kaf' shell dropper

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `4af392d44c165624_telnet_bot_arm7` | 5,046,424 B | `4af392d44c165624bdae50226f8b597a13991f008c5ce300438fe73f89933f10` |
| `c47c6b12bd486b73_telnet_bot_arm7.u` | 1,995,720 B | `c47c6b12bd486b73d79a22751dfc115a5d0fa0d075f52507879ad6e234394def` |
| `e9e2f75b257d6d67_telnet_bot_arm7.gz` | 2,070,908 B | `e9e2f75b257d6d671184e29efe05de0e38973aa69f58a92e6313723410f2a808` |
| `0a91c0ecf6845836_http_kaf.sh` | 907 B | `0a91c0ecf6845836906b1a6e9fcb17e153ff4502b92483dd1c5f18dc6759bbab` |
| `13fec756737924f6_http_kaf.sh` | 943 B | `13fec756737924f6b2c0d42127ea1ae6c22d7482dd5ee762d71045c1c48e7f6c` |

## `kaf.sh` dropper (two versions)

Picks `bot_<arch>` from `uname -m` (arm5, arm7, arm64, amd64, 386, mips, mipsel) and downloads `<arch>.u` from `196[.]251[.]102[.]78`, trying the ports `80 8080 443 2052 2082 44443 31337 54321 12345 9001 9002` with `wget` and `busybox wget`; if that fails it tries `tftp`. It saves to `/tmp/.x$$.u` (907 B version) or `/tmp/x.u` (943 B version), runs `chmod +x` and starts it in the background.
The 907 B version **checks the expected size** per architecture (e.g. arm7 = 1,995,720 B, amd64 = 2,204,172 B): the file `c47c6b12…` has exactly that size. The 943 B version accepts any file of at least 400,000 B.

## Go bot (`4af392d4…`, 5,046,424 B)

Go 1.22.5, `-ldflags="-s -w"`, module `command-line-arguments`. `main.*` functions (names recovered from the `gopclntab` table, see `script/gopclntab_names.py`; decompilation in `decompiled/go_bot_arm7_unpacked.main_functions.c`): `register`, `poll`, `submit`, `getBotID`, `acquireLock`, `killOldInstances`, `persist`, `stateDir`, `launchAttack` and four floods: `tcpFlood`, `udpFlood`, `httpFlood`, `dnsFlood`. JSON fields `target`, `method`, `duration`. Embedded C2: `hxxps://196[.]251[.]102[.]78:443/api` (paths `/task/` and `/submit/`). The state path contains `_BOTD`. The `.gz` file contains the same binary (internal name `nb_arm7`); `.u` is the UPX 3.96-packed form: **unpacked with `upx -d` it yields a 5,046,424 B file with the same SHA-256 as `4af392d4…`**, so the three files are the same program in three forms (native, `.gz` with internal name `nb_arm7`, UPX).

## IOC

- C2/staging: `196[.]251[.]102[.]78` (443 and the ports listed above).
- Files: `/tmp/.x<pid>.u`, `/tmp/x.u`, state name `_BOTD`.

## Limitations

`main.persist` runs in a loop four shell commands built at runtime (`os.Executable` + `os/exec.Command().Run()`): Ghidra does not resolve Go strings, so the exact commands are not reconstructed. The format of the `/task/` and `/submit/` tasks was not reconstructed.

## Decompilation

Ghidra 11.4.3 (headless, script `script/DecompileFiltered.java`), then `clean_c.py`: Ghidra WARNING comments removed and, where indicated, the library functions.

| File in `decompiled/` | Size | Contents |
|---|---:|---|
| `go_bot_arm7_unpacked.c` | 47 KB | full Ghidra export |
| `go_bot_arm7_unpacked.function_index.tsv` | 1 KB | address, lines, name |
| `go_bot_arm7_unpacked.main_functions.c` | 46 KB | selection of main functions |

The Go bot (unpacked from the `.u`: identical to the native file) is decompiled only in the `main` package; names are derived from the `gopclntab` table with `gopclntab_names.py`. Go strings (pointer + length) are not resolved by Ghidra.
