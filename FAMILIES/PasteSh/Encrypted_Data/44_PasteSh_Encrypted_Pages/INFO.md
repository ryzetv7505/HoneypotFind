# 44 — PostgreSQL: paste.sh HTML pages with a CryptoJS blob

Static analysis only (2026-12-18): no sample was executed and no server was contacted.

## Samples

| File | Size | SHA-256 |
|---|---:|---|
| `6e43759ca95a933e_postgresql_psg2` | 34,067 B | `6e43759ca95a933e69bf88818197d68b6468abfb5778c4afd5addf2b7d7bc4e3` |
| `951a7d94b8e5e803_postgresql_psg2` | 34,068 B | `951a7d94b8e5e8035b9bbf6a84ce019bee166c8297b56f8544f470166615c985` |
| `ff29299e14d2a415_postgresql_psg2` | 34,072 B | `ff29299e14d2a415c38ef68d5387ce2764c769fce54833cdd35d40e52327de8d` |

## Contents

Three HTML files (34.067-34,072 B) identical except for small encoding differences (for example `&#x63;ontent` in place of `content`): they are copies of the `paste.sh` page ("encrypted pastebin", open-source project `dgl/paste.sh`). Inside is a hidden field with a **CryptoJS** blob (`U2FsdGVkX1…`, OpenSSL "Salted__" format, AES with a password-derived key). The key is in the URL fragment (after `#`), which never travels to the server: **it is not in the sample and the text cannot be decrypted**.

Unverified hypothesis: the page is the next step of a chain (script pasted on paste.sh). Nothing in the sample proves it.

It is not clear why the three copies differ in the HTML entities.

## IOC

Hashes in the table above; host `paste[.]sh`.

## Limitations

Encrypted payload not recoverable; the page contains no other malicious code (only CryptoJS scripts with integrity hashes).

## Variant 2026-12-21

Fourth copy of a **paste.sh** page (`<title>paste.sh · encrypted pastebin</title>`) captured from the PostgreSQL service:

| File | Size | SHA-256 |
|---|---:|---|
| `8e91aa90f764a637_postgresql_psg2` | 34066 B | `8e91aa90f764a6371f2a3d0b77de572339b444124cdcde14215232d0466144d6` |

Same pattern as the others: the page contains no malicious code and the pasted text is encrypted (not recoverable). It shows that the attacker keeps publishing the script on paste.sh.
