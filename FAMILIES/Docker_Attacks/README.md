# Docker_Attacks

Categories and folders of this family (`FAMILIES/Docker_Attacks/<category>/<folder>`).


## Backdoor_Agent

- [25_Docker_R2_Agent](Backdoor_Agent/25_Docker_R2_Agent/) — an attacker finds an exposed Docker API, creates a privileged container that downloads a script, and the script installs a Rust agent that stays active through cron.

## Miner

- [41_Docker_XMRig_Worm_and_RZR_Agent](Miner/41_Docker_XMRig_Worm_and_RZR_Agent/) — scripts launched in exposed Docker containers: they install a miner, some spread to other open Docker hosts, and an agent receives commands through the ntfy.sh service.

## Loader_Dropper

- [70_Docker_Sdhost_and_Syswapd0_Agent](Loader_Dropper/70_Docker_Sdhost_and_Syswapd0_Agent/) — three snapshots of an attacker file server and a script that installs an agent called `syswapd0`.
