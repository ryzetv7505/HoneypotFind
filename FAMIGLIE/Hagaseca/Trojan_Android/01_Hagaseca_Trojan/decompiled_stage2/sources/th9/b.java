package th9;

import com.hagaseca.thost9.AS;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class b implements Runnable {
    @Override // java.lang.Runnable
    public final void run() {
        while (true) {
            AS.m2a();
            if (((Boolean) l.a(e.f12a, r.a(r.c(z.ae)), new Object[]{r.a(r.c(z.ai))})).booleanValue() && !((Boolean) l.a(e.f12a, r.a(r.c(z.ae)), new Object[]{r.a(r.c(z.aj))})).booleanValue()) {
                AS.m0a();
            }
            o.a(2000L);
        }
    }
}
