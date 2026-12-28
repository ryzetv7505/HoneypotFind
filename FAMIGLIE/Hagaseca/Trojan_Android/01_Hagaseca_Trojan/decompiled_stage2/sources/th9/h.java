package th9;

import android.content.Context;
import com.hagaseca.thost9.Fore;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class h implements Runnable {
    private Context a;

    public h(Fore fore) {
        this.a = fore;
    }

    @Override // java.lang.Runnable
    public final void run() {
        while (true) {
            if (!((Boolean) l.a(e.f12a, r.a(r.c(z.by)), new Object[]{r.a(r.c(z.bz))})).booleanValue() && !e.a(this.a)) {
                q.c(r.a(r.c(z.bA)));
                e.b(this.a);
            }
            if (((Thread) l.a(Fore.f8a, r.a(r.c(z.bB)), new Object[0])) == null || !((Boolean) l.a((Thread) l.a(Fore.f8a, r.a(r.c(z.bB)), new Object[0]), r.a(r.c(z.bC)), new Object[0])).booleanValue()) {
                Thread thread = (Thread) l.a(r.a(r.c(z.bj)), new Object[]{new i(this.a), r.a(r.c(z.bk))});
                l.a(thread, r.a(r.c(z.bl)), new Object[0]);
                l.a(Fore.f8a, r.a(r.c(z.bD)), new Object[]{thread});
            }
            o.a(10000L);
        }
    }
}
