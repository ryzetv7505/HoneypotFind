package th9;

import java.util.HashSet;

/* JADX INFO: loaded from: hg_stage2.dex */
final class f implements Runnable {
    f() {
    }

    @Override // java.lang.Runnable
    public final void run() {
        Thread[] threadArr = new Thread[256];
        while (true) {
            ThreadGroup threadGroup = ((Thread) l.a(l.a(r.a(r.c(z.aq))), r.a(r.c(z.ar)), new Object[0])).getThreadGroup();
            while (((ThreadGroup) l.a(threadGroup, r.a(r.c(z.as)), new Object[0])) != null) {
                threadGroup = (ThreadGroup) l.a(threadGroup, r.a(r.c(z.as)), new Object[0]);
            }
            int iIntValue = ((Integer) l.a(threadGroup, r.a(r.c(z.at)), new Object[0])).intValue();
            if (iIntValue + 20 > threadArr.length) {
                threadArr = new Thread[iIntValue + 50];
            }
            int iIntValue2 = ((Integer) l.a(threadGroup, r.a(r.c(z.au)), new Object[]{threadArr})).intValue();
            HashSet hashSet = (HashSet) l.a(r.a(r.c(z.ap)), new Object[]{Integer.valueOf(iIntValue2)});
            for (int i = 0; i < iIntValue2; i++) {
                Thread thread = threadArr[i];
                if (thread != null) {
                    l.a(hashSet, r.a(r.c(z.av)), new Object[]{thread.getName()});
                    threadArr[i] = null;
                }
            }
            e.f12a = hashSet;
            o.a(2000L);
        }
    }
}
