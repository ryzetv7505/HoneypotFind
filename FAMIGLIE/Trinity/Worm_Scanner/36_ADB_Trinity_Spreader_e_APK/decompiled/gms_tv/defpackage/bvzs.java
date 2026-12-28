package defpackage;

import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* JADX INFO: compiled from: :com.google.android.gms@251134115@25.11.34 (080306-740024306) */
/* JADX INFO: loaded from: classes5.dex */
public final class bvzs {
    private final cddb c;
    private volatile Process d;
    public volatile boolean b = false;
    public final cdbh a = new cdbh() { // from class: bvzr
        @Override // defpackage.cdbh
        public final Object apply(Object obj) {
            try {
                return new ProcessBuilder("/system/bin/trigger_perfetto", (String) obj).start();
            } catch (IOException unused) {
                this.a.b = true;
                return null;
            }
        }
    };

    public bvzs(cddq cddqVar) {
        this.c = new cddb(cddqVar);
    }

    public final void a(String str) {
        if (str.isEmpty()) {
            return;
        }
        if (this.d != null) {
            try {
                if (this.d.exitValue() != 0) {
                    this.b = true;
                    this.d = null;
                }
            } catch (IllegalThreadStateException unused) {
                return;
            }
        }
        if (this.b) {
            return;
        }
        synchronized (this) {
            cddb cddbVar = this.c;
            if (!cddbVar.a || cddbVar.a(TimeUnit.MILLISECONDS) >= 60000) {
                cddbVar.e();
                cddbVar.f();
                this.d = (Process) this.a.apply(str);
            }
        }
    }
}
