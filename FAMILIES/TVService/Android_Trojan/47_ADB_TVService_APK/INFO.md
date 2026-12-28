# 47 — ADB: Android app "tvservice" with native payloads

Static analysis only (2026-12-19): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `7e94f25b336c8fef_adb_android-prod-3.0.0-979.apk` | 1914027 B | `7e94f25b336c8fef9504cb3318529fc770cbbfd2f199379c3179306894786659` |

## Behavior (`com.tvservice.app`)

Permissions: start at boot, foreground service, Internet; it declares a *device admin* (`Gt`), which makes it harder to uninstall.

1. `Aq` (activity) starts the service `Dw` and exits; `Fr` restarts it on `BOOT_COMPLETED`.
2. `Dw` shows an empty notification ("background sync" channel) and loads the native library: `files/current.so` if it exists (**update downloaded at runtime**), otherwise `libsysbinder.so`.
3. It calls `init(filesDir)` and `run()`; the return code "UPDATE_AVAILABLE" terminates the process so that it restarts with the new library.
4. After 5 s it copies `assets/a3` (ARM) or `assets/a6` (ARM64) to `files/.s` and launches it with `setsid nohup .s -w <pid>`, trying `su`, `/system/xbin/su`, `/system/bin/su`, `/sbin/su` and finally `/system/bin/sh` (likely a watchdog that keeps the service alive).

The names (`su`, paths, `tvsvc`, `sysbinder`) are obfuscated with a fixed-key per-array XOR: decoded.

## IOCs

Package `com.tvservice.app`, `libsysbinder.so`, `files/current.so`, `files/.s`, notification channel `tv-svc`.

## Limitations

`a3` and `a6` are packed with a modified UPX (zeroed magic): after restoring it, `upx` rejects the data ("compressed data violation"), so **their content is unknown**. In `libsysbinder.so` (stripped) the strings and C2 are not readable; the decompilation is complete but without names.

## `verified.apk` variant (2026-12-21)

| File | Size | SHA-256 |
|---|---:|---|
| `9e327adf533746c0_adb_verified.apk` | 1914027 B | `9e327adf533746c0914376f30b665d39365f0d7e576d86679a786022b73b81dc` |

Same package `com.tvservice.app`: `assets/a3`, `assets/a6`, the two `libsysbinder.so` files and `AndroidManifest.xml` are **identical** to version `3.0.0-979`. Only the Java code changes (`Aq`, `Dw`, `Fr`): it adds the `startService`/`Notification.Builder` fallback for Android older than 8 (SDK < 26), i.e. it extends compatibility to older TV boxes. Modified files in `decompiled/java_variant_verified/`.

## APK signature (verified with REA 7.2.0, 2026-12-21)

The two APKs of the family (`7e94f25b…`, version 3.0.0-979, and `9e327adf…`, `verified.apk`) are signed with **the same certificate** (schemes v2 and v3; v1 absent; the declared digests match the file):

| Field | Value |
|---|---|
| Subject = issuer | `C=US, ST=Unknown, L=Unknown, O=Unknown, OU=Unknown, CN=John Doe` (self-signed, typical of a keystore generated with default values) |
| Serial | `EC1940509384B4B2` |
| Validity | 2026-10-26 → 2054-03-13 |
| Certificate SHA-256 | `3376f872e722c04d3171414ac4eda4fe3ed07b1b6a4cb9eade18b1eac7f3a5c9` |

This ties the two versions to the same keystore (same author or same build pipeline), in addition to the identical payloads. The fingerprint can be used to look for other APKs from the same group.
