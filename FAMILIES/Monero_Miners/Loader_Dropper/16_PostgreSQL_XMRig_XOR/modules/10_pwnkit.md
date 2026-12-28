# Root escalation: PwnKit (CVE-2021-4034)

After installing the miner as the `postgres` user, the tool tries to become root with two variants of the same exploit for `pkexec` (polkit). The goal is the system-level systemd service, which fails without root (`SVC_FAIL`, see [09_persistence.md](09_persistence.md)).

## Reconnaissance for the escalation (20:42:37 and 20:43:46 UTC)

| Printed variable | Command | Purpose |
|---|---|---|
| `A`, `G` | `id -u`, `id -Gn` | current user and groups |
| `K` | `uname -r` | kernel version |
| `PK` | `ls /usr/bin/pkexec \| wc -l` | presence of `pkexec` |
| `CC` | `command -v cc \|\| gcc \|\| clang` | compiler for the source variant |
| `SW` | `test -w /etc/passwd` | `/etc/passwd` writable |
| `DK` | `docker ps` | access to the Docker socket |
| `SU`, `SL` | `sudo -n id -u`, `sudo -n -l` | passwordless sudo |
| `GC` | `getcap -r /usr/bin /bin /usr/local/bin /usr/sbin` | binaries with capabilities |
| — | `find / -perm -4000 -type f \| head -20` | SUID binaries |

## Variant 1: precompiled ELF (`/tmp/.pk`)

| Field | Value |
|---|---|
| SHA-256 | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` |
| Size | `18,040` bytes |
| Format | ELF 64-bit x86-64, `ET_DYN` with interpreter: it is both an executable and a shared library |
| Compiler | `GCC: (GNU) 12.1.0`, glibc built in `/build/glibc/src/glibc` (typical path of Arch Linux packages) |
| Symbols | not stripped: `entry`, `gconv`, `gconv_init`, `rmrf`, `unlink_cb` |
| BuildID | `a049295e94010dfc313c5e5a6f282a68a047522b` |

Delivery: base64 into the temporary table `_wf`, `base64 -d > /tmp/.pk`, `chmod 755 /tmp/.pk`, then `/tmp/.pk 'id'`.

Strings and structure match the public project **ly4k/PwnKit** (same message `Exploit failed. Target is most likely patched.`). The binary was not compared byte by byte with the one distributed by the project.

### Flow (from the disassembly)

**`entry`**, when the file is run as a program:

1. `mkdir("GCONV_PATH=.")` and `creat("GCONV_PATH=./.pkexec")`.
2. `mkdir(".pkexec")` and writing of `.pkexec/gconv-modules` with `module UTF-8// PKEXEC// pkexec 2`.
3. `readlink("/proc/self/exe")` and `symlink(<itself>, ".pkexec/pkexec.so")`: the same file will act as the gconv module.
4. `pipe` + `fork`.
   - The process that runs `pkexec` redirects `stderr` (`dup2(fd, 2)`) into the pipe. It writes `CMD=` into the 4 bytes preceding `argv[1]` in memory, so `argv[1]` becomes the environment variable `CMD=<command>`. Then it calls `execve("/usr/bin/pkexec", {NULL}, {".pkexec", "PATH=GCONV_PATH=.", "CHARSET=pkexec", "SHELL=pkexec", "CMD=..."})`, with `execvpe("pkexec")` as a fallback.
   - The other reads the pipe: if the output starts with `pkexec --version` (the usage message of a patched `pkexec`), it prints `Exploit failed. Target is most likely patched.` and deletes the directories.

**`gconv_init`**, run as root inside the vulnerable `pkexec`:

1. Restores the descriptors and reads `getenv("CMD")`.
2. `setresuid(0,0,0)`, `setresgid(0,0,0)`.
3. Deletes `GCONV_PATH=.` and `.pkexec` with `nftw` (`rmrf`).
4. With `CMD`: `execve("/bin/sh", {"/bin/sh", "-c", CMD})`. Without it: `/bin/bash -i`.

## Variant 2: source compiled in place (`/tmp/.pks`)

SHA-256 `115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88` (1225 bytes). Author's comment: `PwnKit compile-path (CVE-2021-4034) for non-x64 / no-ELF fallback`.

1. Works in `/tmp/.pke`.
2. Writes `so.c` (gconv module: `setuid(0)`, copies `/bin/sh` to **`/tmp/.pwsh` with SUID** `4755`, writes `id -u` to `/tmp/.pkr`) and `tg.c` (`execve("/usr/bin/pkexec")` with empty argv and environment `pwnkit.so:.`, `PATH=GCONV_PATH=.`, `CHARSET=PWNKIT`).
3. Compiles with `cc`, `gcc` or `clang`. Outcomes: `PK_NO_CC`, `PK_CC_FAIL`.
4. Prepares `gconv-modules` and `GCONV_PATH=./pwnkit.so:.`, runs `./tg`.
5. Success if `/tmp/.pwsh` has the `s` bit: prints `PK_OK`, otherwise `PK_FAIL`.

Unlike variant 1, variant 2 leaves a **persistent SUID shell** in `/tmp/.pwsh`.

## Detection

- Files: `/tmp/.pk`, `/tmp/.pks`, `/tmp/.pke/`, `/tmp/.pwsh` (SUID), `/tmp/.pkr`; directories `GCONV_PATH=.` and `.pkexec/` in the working directory of `postgres`.
- Process: `pkexec` with `argc == 0` and `GCONV_PATH`/`CHARSET` variables in the environment; child `/bin/sh -c` with UID 0 and parent `pkexec`.
- Fix: updated polkit (≥ 0.120 or the distribution's patch, January 2022) or `chmod 0755 /usr/bin/pkexec` (removing SUID) if not needed.

YARA rule: `PwnKit_ly4k_Shared_Object` in [`../../yara/postgresql_xmrig_xor.yar`](../../../../../yara/postgresql_xmrig_xor.yar).
