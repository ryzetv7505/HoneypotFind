package th9;

import com.hagaseca.thost9.AS;
import java.net.Socket;

/* JADX INFO: loaded from: hg_stage2.dex */
public final class a implements Runnable {
    @Override // java.lang.Runnable
    public final void run() {
        l.a(AS.f6a, r.a(r.c(z.j)), new Object[]{Boolean.TRUE});
        try {
            q.a(r.a(r.c(z.k)));
            Socket socket = (Socket) l.a(AS.f3a, r.a(r.c(z.l)), new Object[0]);
            l.a(AS.f3a, r.a(r.c(z.m)), new Object[0]);
            AS.a(socket);
        } catch (Exception e) {
            q.b(e);
        }
        l.a(AS.f6a, r.a(r.c(z.j)), new Object[]{Boolean.TRUE});
    }
}
