# Decompilation of `mcdec` (Ghidra 11.4.3)

Go 1.27, amd64, static, stripped. Names rebuilt from the pclntab with `gopcln.py` (`GO_TEXT=0x401000`, because textStart is 0): 6073 functions, **only `main.main` in the `mcdec` package** (module `mcdec`, file `mcdec/main.go`). It is not garble: there are no obfuscated names. Output: `mcdec_main_ghidra.c`.

## Logic of `main.main` (single function)
1. Reads `argv[1]` and `argv[2]`; exits if missing.
2. Downloads a blob with `http.Client` (25 s timeout), trying `https://91.92.40.151/x/<name>` then `http://91.92.40.151:18090/x/<name>`; accepts only HTTP 200, at most 32 MiB.
3. Decrypts with AES-CBC (imports `crypto/aes` and `crypto/cipher/cbc`), strips PKCS#7 padding (last byte 1..16) and checks the first 4 bytes of the result (almost certainly the ELF magic, not verified). Key and IV are not reproduced here.
4. Writes the payload with mode 0755 to the first usable directory among `/dev/shm`, `/var/tmp`, `/tmp`, then calls `os.StartProcess` with two arguments. I did not verify which environment variables it passes; the string `MEWCLIP_TAG=` is present in the binary.

`mcdec` is a **downloader/decryptor/launcher** built for 4 architectures. The real MewClip code is in the blob, which is not in the sample. The server was never contacted.
