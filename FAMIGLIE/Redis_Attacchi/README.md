# Redis_Attacchi

Categories and folders of this family (`FAMIGLIE/Redis_Attacchi/<category>/<folder>`).


## Exploit_Sonda

- [55_Redis_Modulo_e_PoC_Zipmap](Exploit_Sonda/55_Redis_Modulo_e_PoC_Zipmap/) — un modulo caricato dentro Redis che scarica ed esegue un programma, e un piccolo file di prova per mandare in crisi Redis.
- [57_Redis_Sonde_Hui](Exploit_Sonda/57_Redis_Sonde_Hui/) — 52 file di prova con dati volutamente anomali per Redis e due piccoli file di risposta/contatori.
- [61_Redis_Rstrike_SSHKey](Exploit_Sonda/61_Redis_Rstrike_SSHKey/) — script e Lua per Redis aperto che aggiungono la chiave SSH dell'attaccante a root e lasciano un segnale in Redis per provare che l'attacco ha funzionato.

## Loader_Dropper

- [23_Redis_Cron_XMRig_Linux](Loader_Dropper/23_Redis_Cron_XMRig_Linux/) — un attaccante trasforma il Redis esposto in una sua replica (`SLAVEOF`) e gli fa caricare un modulo con il comando `system.exec`. Con quello scarica da un server un…
- [33_Redis_RedisRaider](Loader_Dropper/33_Redis_RedisRaider/) — un attaccante usa Redis esposto per scrivere un file di cron che scarica ed esegue, ogni minuto, un programma travestito da immagine PNG. La sequenza coincide con…
- [42_Redis_Cron_Loader_Varianti](Loader_Dropper/42_Redis_Cron_Loader_Varianti/) — comandi inviati a un Redis aperto che inseriscono una riga di cron per scaricare ed eseguire un programma da un server dell'attaccante; più un controllo Lua e un…

## Miner

- [28_Redis_Lua_Miner](Miner/28_Redis_Lua_Miner/) — un attaccante esce dalla sandbox Lua di Redis, scarica uno script che installa un miner e un programma che cerca altri Redis da infettare.
- [49_Redis_XMRig_Relay](Miner/49_Redis_XMRig_Relay/) — uno script fa scaricare un miner di criptovaluta che usa il processore della vittima.

## Proxy

- [14_Redis_Microsocks_Proxy](Proxy/14_Redis_Microsocks_Proxy/) — Un attaccante sfrutta Redis esposto su `:6379` per scrivere cronjob di persistenza (`/etc/cron.d/a4hunt`, `/var/spool/cron/root`) e scaricare una build statica x86-64…
