# Configurazione
# Excerpt for analysis from the sample with SHA-256
# 707773343261488cb5b754d9831bb24f183cbc11753a7cadac520ea41577ffb5
# NOT executable: network, shell, eval and attacks are removed; IOCs defanged.
die "estratto non eseguibile\n";

my $processo = '/usr/sbin/mysql';
my $linas_max='10';
my $sleep='5';
my $cmd="";
my $id="";
############################################
my @adms=("w");
my @canais=("#x2");
my $chanpass = "!";
$num = int rand(99999);
my $nick = "LINUX" . $num . "";
my $ircname ='LINUX';
chop (my $realname = 'id; uname -a');
$servidor='210.143.111[.]146' unless $servidor;
my $porta='3303';

# lines 22-37: ignores signals, renames the process and goes to the background
$SIG{'INT'} = 'IGNORE';
$SIG{'HUP'} = 'IGNORE';
$SIG{'TERM'} = 'IGNORE';
$SIG{'CHLD'} = 'IGNORE';
$SIG{'PS'} = 'IGNORE';
$0="$processo"."\0"x16;;
my $pid=fork;
exit if $pid;
