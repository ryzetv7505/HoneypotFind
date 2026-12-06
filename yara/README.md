# YARA Detection Rules

| File | Famiglie coperte |
|---|---|
| [mirai_chacha20_wowowcow.yar](mirai_chacha20_wowowcow.yar) | `Mirai_Custom_ChaCha20_Wowowcow_ARM7` (`Clang 18` / `zig-bootstrap` / `expand 32-byte k`) |
| [mirai_mrx3_and_beekeeper.yar](mirai_mrx3_and_beekeeper.yar) | `Mirai_MRX3_ARM7_Zkd` (`.zkd`) + `Beekeeper_ADB_XMRig_Stage1` (`.bk`) |
| [android_adb_malware.yar](android_adb_malware.yar) | `Hagaseca`, `UFO Miner`, `Qkuys`, `And_Most` |
| [shell_droppers.yar](shell_droppers.yar) | `Shell_Dropper_Kla_15Arch`, dropper multi-architettura |
| [mozi_std000_web29c.yar](mozi_std000_web29c.yar) | `Mozi_P2P_ARM_MIPS`, `STD000_DDoS_RandomX_ARM`, `Web29c_DDoS_Killer_ARM` |

```bash
yara -r yara/ /path/to/samples/
```
