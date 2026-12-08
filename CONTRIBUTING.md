# Contributing to HoneypotFind

Thank you for helping improve this defensive threat-intelligence archive.

## Rules
1. **No compiled binaries:** Never submit `.elf`, `.apk`, `.jar`, `.bin`, or executable payloads via Pull Requests. Only static decompilations (`.c`, `.java`), plaintext shell droppers (`.sh`), non-runnable script excerpts (`.pl`), YARA rules (`.yar`), IOC feeds (`.txt`, `.csv`, `.json`), and forensic Markdown reports (`.md`) are accepted.
2. **Defang active IOCs in prose:** Use `[.]` and `hxxp://` inside Markdown reports (keep raw indicators only inside `ioc_feeds/`).
3. **Include Provenance:** Any new IOC or decompiled sample must include capture timestamp (UTC), service/vector, role (`c2` vs `scan_source`), and original SHA-256 hash.
4. **OpSec:** Never include sensor IPs, private hostnames, or local research filesystem paths.
