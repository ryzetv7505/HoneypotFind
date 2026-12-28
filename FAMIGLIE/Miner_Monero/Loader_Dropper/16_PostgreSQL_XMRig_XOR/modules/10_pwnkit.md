# Escalation a root: PwnKit (CVE-2021-4034)

Dopo aver installato il miner come utente `postgres`, lo strumento prova a diventare root con due varianti dello stesso exploit per `pkexec` (polkit). L'obiettivo è il servizio systemd di sistema, che senza root fallisce (`SVC_FAIL`, vedi [09_persistenza.md](09_persistenza.md)).

## Ricognizione per l'escalation (20:42:37 e 20:43:46 UTC)

| Variabile stampata | Comando | A cosa serve |
|---|---|---|
| `A`, `G` | `id -u`, `id -Gn` | utente e gruppi correnti |
| `K` | `uname -r` | versione del kernel |
| `PK` | `ls /usr/bin/pkexec \| wc -l` | presenza di `pkexec` |
| `CC` | `command -v cc \|\| gcc \|\| clang` | compilatore per la variante sorgente |
| `SW` | `test -w /etc/passwd` | `/etc/passwd` scrivibile |
| `DK` | `docker ps` | accesso al socket Docker |
| `SU`, `SL` | `sudo -n id -u`, `sudo -n -l` | sudo senza password |
| `GC` | `getcap -r /usr/bin /bin /usr/local/bin /usr/sbin` | binari con capability |
| — | `find / -perm -4000 -type f \| head -20` | binari SUID |

## Variante 1: ELF precompilato (`/tmp/.pk`)

| Campo | Valore |
|---|---|
| SHA-256 | `44e83f84a5d5219e2f7c3cf1e4f02489cae81361227f46946abe4b8d8245b879` |
| Dimensione | `18,040` byte |
| Formato | ELF 64-bit x86-64, `ET_DYN` con interprete: è insieme eseguibile e libreria condivisa |
| Compilatore | `GCC: (GNU) 12.1.0`, glibc compilata in `/build/glibc/src/glibc` (percorso tipico dei pacchetti Arch Linux) |
| Simboli | non rimossi: `entry`, `gconv`, `gconv_init`, `rmrf`, `unlink_cb` |
| BuildID | `a049295e94010dfc313c5e5a6f282a68a047522b` |

Consegna: base64 in tabella temporanea `_wf`, `base64 -d > /tmp/.pk`, `chmod 755 /tmp/.pk`, poi `/tmp/.pk 'id'`.

Stringhe e struttura coincidono con il progetto pubblico **ly4k/PwnKit** (stesso messaggio `Exploit failed. Target is most likely patched.`). Il binario non è stato confrontato byte per byte con quello distribuito dal progetto.

### Flusso (dal disassemblato)

**`entry`**, quando il file è eseguito come programma:

1. `mkdir("GCONV_PATH=.")` e `creat("GCONV_PATH=./.pkexec")`.
2. `mkdir(".pkexec")` e scrittura di `.pkexec/gconv-modules` con `module UTF-8// PKEXEC// pkexec 2`.
3. `readlink("/proc/self/exe")` e `symlink(<se stesso>, ".pkexec/pkexec.so")`: lo stesso file farà da modulo gconv.
4. `pipe` + `fork`.
   - Il processo che esegue `pkexec` redirige `stderr` (`dup2(fd, 2)`) nella pipe. Scrive `CMD=` nei 4 byte che precedono `argv[1]` in memoria: così `argv[1]` diventa la variabile d'ambiente `CMD=<comando>`. Poi chiama `execve("/usr/bin/pkexec", {NULL}, {".pkexec", "PATH=GCONV_PATH=.", "CHARSET=pkexec", "SHELL=pkexec", "CMD=..."})`, con `execvpe("pkexec")` come ripiego.
   - L'altro legge la pipe: se l'output inizia con `pkexec --version` (il messaggio d'uso di un `pkexec` corretto), stampa `Exploit failed. Target is most likely patched.` e cancella le directory.

**`gconv_init`**, eseguita come root dentro `pkexec` vulnerabile:

1. Ripristina i descrittori e legge `getenv("CMD")`.
2. `setresuid(0,0,0)`, `setresgid(0,0,0)`.
3. Cancella `GCONV_PATH=.` e `.pkexec` con `nftw` (`rmrf`).
4. Con `CMD`: `execve("/bin/sh", {"/bin/sh", "-c", CMD})`. Senza: `/bin/bash -i`.

## Variante 2: sorgente compilato sul posto (`/tmp/.pks`)

SHA-256 `115b910a67aa7f94f3eebbc0981dc4d60058c705cd0462608566c4a75eeaaa88` (1225 byte). Commento dell'autore: `PwnKit compile-path (CVE-2021-4034) for non-x64 / no-ELF fallback`.

1. Lavora in `/tmp/.pke`.
2. Scrive `so.c` (modulo gconv: `setuid(0)`, copia `/bin/sh` in **`/tmp/.pwsh` con SUID** `4755`, scrive `id -u` in `/tmp/.pkr`) e `tg.c` (`execve("/usr/bin/pkexec")` con argv vuoto e ambiente `pwnkit.so:.`, `PATH=GCONV_PATH=.`, `CHARSET=PWNKIT`).
3. Compila con `cc`, `gcc` o `clang`. Esiti: `PK_NO_CC`, `PK_CC_FAIL`.
4. Prepara `gconv-modules` e `GCONV_PATH=./pwnkit.so:.`, esegue `./tg`.
5. Successo se `/tmp/.pwsh` ha il bit `s`: stampa `PK_OK`, altrimenti `PK_FAIL`.

A differenza della variante 1, la 2 lascia una **shell SUID persistente** in `/tmp/.pwsh`.

## Rilevamento

- File: `/tmp/.pk`, `/tmp/.pks`, `/tmp/.pke/`, `/tmp/.pwsh` (SUID), `/tmp/.pkr`; directory `GCONV_PATH=.` e `.pkexec/` nella cartella di lavoro di `postgres`.
- Processo: `pkexec` con `argc == 0` e variabili `GCONV_PATH`/`CHARSET` nell'ambiente; figlio `/bin/sh -c` con UID 0 e genitore `pkexec`.
- Correzione: polkit aggiornato (≥ 0.120 o patch della distribuzione, gennaio 2022) oppure `chmod 0755 /usr/bin/pkexec` (senza SUID) se non serve.

Regola YARA: `PwnKit_ly4k_Shared_Object` in [`../../yara/postgresql_xmrig_xor.yar`](../../../../../yara/postgresql_xmrig_xor.yar).
