# The main binary and how the strings were decrypted

Binario `/tmp/httpd`: 11155383 bytes, SHA-256 `dcf8083121c9a15ea4f0f724d3f6d968ea8de7644021afa4bc07d22bc838c438`. Static analysis only: **nothing was executed**.

## 1. UPX with a tampered signature

| What | Value |
|---|---|
| `UPX!` signature | replaced by `3D F2 B7 9B` in 4 places (`l_info` header at `0xEC` and trailer) |
| File tail | 3 extra bytes (`INF`) after the UPX trailer |
| Effect | `upx -d` answers `NotPackedException` |
| Restoration | signature set back to `UPX!` and the 3 trailing bytes removed, on a copy; then `upx -d` (UPX 5.3.1) |
| Result | 20473440 bytes, SHA-256 `58c09d9eaa2ce48bfdb7625359634fce00410405379ab4edd4264eeeb07d12ef` |

The decompression stub compares against the modified signature, so the original binary runs normally.

## 2. Go 1.19 obfuscated with garble

- Random package and function names, including those of the standard library (10178 functions in `.gopclntab`, no readable name).
- Build info replaced by hashes.
- Runtime and library strings remain in cleartext in `.rodata`. Go stores them one after another with no separators, sorted by length, so `strings` shows them fused into unreadable blocks. To extract them, every `lea reg,[rip+X]` / `mov reg,N` pair (address and length) must be followed in the code.

## 3. Embedded Tor

The binary contains **Tor 0.4.9.15** compiled in C (sources `src/core/or/…`, `src/feature/hs/…`), with libevent, OpenSSL and zstd, and 211 *fallback* relays. The Go code drives it with the `bine` library, recognizable from the messages `Closing onion %v` and `Failing bootstrapping, Tor warning: %v`. Tor data ends up in `/tmp/.xdiag/tordata`.

## 4. Encryption of the author's strings

Sensitive strings (C2, paths, commands) are encrypted with a simple scheme, repeated thousands of times:

```asm
lea  rbx, [rip + ENCRYPTED_STRING]   ; mov ecx, LENGTH
call 0x450880                      ; runtime: string -> []byte
mov  ecx, 1
lea  rbx, [rip + KEY]                ; 1-byte string
call 0x450880
loop: out[i] = in[i] XOR key[0]
```

Each string has a different key. By following the string-key pairs across all of `.text` (Capstone, resynchronizing on invalid bytes), **2506 strings** were decrypted, listed in [decoded_strings.txt](decoded_strings.txt).

A second table uses the same single-byte XOR but with strings read directly from `.rodata`: it contains about 240 IP:port pairs (public SOCKS proxies) and 269 IPs without a port (see [04_c2_config.md](04_c2_config.md)).

## 5. What was not done

- No execution, not even in a sandbox: the behaviors described come from the text and structure of the code, not from observed execution.
- The encrypted auxiliary binaries inside the program (`error decr pwnkit`, `error decr azl`, `error decr lsof`, …: exploits, rootkit and forged tools) were not extracted.
- The keys and the format of the C2 protocol were not reconstructed.
