# Decompilation of the Akuma ARM bots (Ghidra 11.4.3)

- `714036…arm7` (97 KB, ARM EABI5, static, stripped): 422 functions in `akuma_arm7_ghidra_tutto.c`.
- The two 1.3 KB `.d` stubs: 11 functions in `stub_d_ghidra_tutto.c`. They are syscall wrappers (`FUN_00008290(number, ...)`), an ARM execution probe with no network code and no payload.

## Encrypted channel
`FUN_00008490` reads a message from a socket (length header between 20 and 40 bytes), decrypts it with `FUN_000166fc`, which is **ChaCha20** (constant `expand 32-byte k` at 0xe864, 20 rounds, 64-byte blocks, incrementing counter), then hands it to the parser (`FUN_000081fc`). Key, nonce and buffer are pointed to from `.data` (0x279f4, 0x27a14, 0x27b13); the counter is a shared integer at 0x277d4 incremented per message.

So the code derives from Fodcha (markers `fodcha1`, `fodcha1b`, `fodcha1x`) and the server traffic is ChaCha20-encrypted with the key in the binary. Key and nonce are **not** reproduced here. The C2 address is not in clear text in the binary and I did not recover it.

## Limits
I did not reconstruct the protocol and never contacted any server.
