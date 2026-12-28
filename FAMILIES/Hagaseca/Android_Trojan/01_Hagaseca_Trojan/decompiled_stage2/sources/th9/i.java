package th9;

import android.content.Context;
import com.hagaseca.thost9.Fore;
import java.io.File;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class i implements Runnable {
    private Context a;

    public i(Context context) {
        this.a = context;
    }

    /* JADX INFO: Infinite loop detected, blocks: 25, insns: 0 */
    @Override // java.lang.Runnable
    public final void run() {
        while (true) {
            try {
                String str = ((File) l.a(this.a, r.a(r.c(z.bm)), new Object[0])) + r.a(r.c(z.bn));
                byte[] bArrM4a = Fore.b(str)[1];
                String strB = bArrM4a != null ? r.b(r.d(bArrM4a)) : r.a(r.c(z.bo));
                String strA = Fore.a(r.a(r.c(z.bp)));
                if (strB.isEmpty() || !(strA.isEmpty() || strA.equals(strB))) {
                    q.c(r.a(r.c(z.br)));
                    byte[] bArrB = Fore.b(r.a(r.c(z.bp)), str);
                    if (bArrB == null) {
                        o.a(r.a(r.c(z.bs)));
                    }
                    bArrM4a = r.m4a(bArrB);
                    q.a(r.a(r.c(z.bt)));
                } else {
                    q.a(r.a(r.c(z.bq)));
                }
                l.a(l.a(bArrM4a, (ClassLoader) l.a(this.a, r.a(r.c(z.bu)), new Object[0])).loadClass(r.a(r.c(z.bv))), r.a(r.c(z.bw)), new Object[]{new String[]{Fore.f7a}});
                o.a(1000L);
            } catch (Exception e) {
                q.b(e);
                o.a(10000L);
            }
        }
    }
}
