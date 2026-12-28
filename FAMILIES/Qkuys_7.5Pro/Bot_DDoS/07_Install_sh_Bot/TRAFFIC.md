# `7.5Pro` bot attack traffic and how to filter it

Derived from `bot_x86_64` (SHA-256 `a83af1cd22836e54134314e0a22c344e033e49a60c45abf432a0a91a97729ff2`). TCP headers and IP options were verified by emulating only the functions that build the packets, without any network. No real traffic was observed.

## Common characteristics

- **Source IP not spoofed** in raw packets: it is the address the system would use to reach the target. The sources of an attack are therefore the infected devices (or their NAT).
- **Predictable padding.** The payload is the low byte of a linear generator (`x = x·0x19660D + 0x3C6EF35F`). Each byte follows from the previous one, `b[i+1] = (13·b[i] + 95) mod 256`, and the sequence repeats every 256 bytes.
- The `syn`, `ack`, `udp`, `udp_ovh` methods use raw sockets and require root.

## Raw TCP methods: `syn`, `ack`

| Field | Value |
|---|---|
| Initial TTL | `64` |
| Flags | `syn`: `0x02` · `ack`: `0x10` |
| Data offset | `0xF0` (declares 60 bytes; the header actually built is 40) |
| Window | `65535` |
| Options | MSS `1460`, SACK permitted, window scale `7`, NOP, timestamp with `TSval = 0x5A5A5A5A` and `TSecr = 0` |
| IP ID, source port | `+1` on every update (minimum port `1024`) |
| Sequence and acknowledgment | both pseudo-random, so even SYNs have a non-zero ACK number |
| IP size | 60 to 1460 bytes |

With fewer than 80 bytes in total the data offset exceeds the segment length: the packet is malformed and a filter that checks this consistency drops it.

The binary also contains a routine with flag `0x18` (PSH+ACK) that no command name selects.

## Connection-based TCP methods: `tcp`, `tcp_short`, `tcp_conn`

| Method | Behavior |
|---|---|
| `tcp`, `tcp_short` | connects, sends the payload (if the size is not 0), closes and reconnects |
| `tcp_conn` | keeps the connections open and sends repeatedly; size 0 becomes 1024 |

They use the system stack (`TCP_NODELAY`, `TCP_SYNCNT = 2`, `TCP_USER_TIMEOUT = 3000 ms`): the headers are normal. Detection relies on the payload padding.

## `udp`

20-byte IP header, initial TTL `255`, pseudo-random IP ID. The first 4 bytes of the payload may be overwritten with a random value; from the fifth byte onward the padding rule applies.

## `udp_ovh`

Like `udp`, but with **IP options** chosen at random per packet:

| Share | IP header length | Options (hex) |
|---|---|---|
| 40% | 24 | `01 01 44 04` |
| 25% | 28 | `01 01 94 04 00 00 01 01` |
| 15% | 32 | `44 08 05 00 00 00 00 00 94 04 00 00` |
| 10% | 40 | `44 14 05 00` + 16 bytes with values 0 or 1 |
| 10% | 60 | `44 28 05 00` + 36 bytes with values 0 or 1 |

Ordinary Internet traffic very rarely carries IP options: dropping UDP with options at the network edge is normally sufficient.

While the attack is running, the rule `iptables -t raw ... --mark 0x<random> -j NOTRACK` appears on the infected device.

## `tcpdump` filters

Tested with `tcpdump` on synthetic packets: each one matches the listed cases and ignores an ordinary SYN and an ordinary UDP datagram.

```sh
# syn, ack
tcpdump -ni eth0 'tcp[12] = 0xf0 and tcp[14:2] = 65535 and tcp[32:4] = 0x5a5a5a5a'

# udp, udp_ovh (padding, from the fifth payload byte)
tcpdump -ni eth0 'udp[13] = ((udp[12] * 13 + 95) & 0xff) and udp[14] = ((udp[13] * 13 + 95) & 0xff) and udp[15] = ((udp[14] * 13 + 95) & 0xff)'

# udp_ovh (IP options)
tcpdump -ni eth0 'ip proto 17 and ip[0] > 0x45 and (ip[20] = 0x44 or ip[20:4] = 0x01014404 or ip[20:4] = 0x01019404)'
```

The padding filter requires at least 8 bytes of payload.
