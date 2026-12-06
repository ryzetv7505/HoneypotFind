# Scope & Limitations

## What This Repository Is
- A **community threat-intelligence dataset** and static reverse-engineering archive built from a low-interaction honeypot.
- Designed for **IOC enrichment**, **YARA rule prototyping**, and **malware analysis education** (with clean per-module `.c` extractions and beginner guides).

## What This Repository Is NOT
- **Not an enterprise TI feed:** There is no SLA, guaranteed uptime, or commercial support.
- **Not third-party validated:** Static decompilations (`Ghidra 11.4.3`, `jadx 1.5.7`) and interpretations may contain inaccuracies compared to formal vendor threat reports.
- **Not a replacement for vendor feeds:** Treat these indicators as supplemental enrichment alongside validated commercial/CERT feeds.
- **Not for offensive use:** All materials are strictly defensive. Blocking rules derived from `scan_source` IPs should use TTL expiration and allowlisting, as many IoT scanners operate from compromised consumer routers.
