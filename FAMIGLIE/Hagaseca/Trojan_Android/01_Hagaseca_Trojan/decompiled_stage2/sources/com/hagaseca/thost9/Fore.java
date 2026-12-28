package com.hagaseca.thost9;

import android.R;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Service;
import android.content.ContentResolver;
import android.content.Intent;
import android.os.Binder;
import android.os.Build;
import android.os.IBinder;
import android.service.notification.StatusBarNotification;
import java.io.File;
import java.io.FileOutputStream;
import java.util.concurrent.atomic.AtomicReference;
import th9.e;
import th9.h;
import th9.j;
import th9.k;
import th9.l;
import th9.n;
import th9.o;
import th9.q;
import th9.r;
import th9.v;
import th9.x;
import th9.z;

/* JADX INFO: loaded from: hg_stage2.dex */
public class Fore extends Service {
    private static Fore a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public static boolean f9a;

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    public static AtomicReference f8a = (AtomicReference) l.a(r.a(r.c(z.bf)), new Object[]{null});

    /* JADX INFO: renamed from: a, reason: collision with other field name */
    private static final String f7a = r.a(r.c(z.bg));
    private static String b = r.a(r.c(z.bh));

    static {
        e.a();
        f9a = Build.VERSION.SDK_INT >= 26;
    }

    public static /* synthetic */ String a(String str) {
        byte[] bArrA = a(str, true);
        return bArrA != null ? r.b(bArrA) : r.a(r.c(z.bo));
    }

    private static void a(Fore fore) {
        int i;
        NotificationManager notificationManager = (NotificationManager) l.a(fore, r.a(r.c(z.ci)), new Object[]{r.a(r.c(z.cj))});
        if (f9a) {
            for (StatusBarNotification statusBarNotification : notificationManager.getActiveNotifications()) {
                if (((Integer) l.a(statusBarNotification, r.a(r.c(z.ck)), new Object[0])).intValue() == 67372) {
                    return;
                }
            }
            notificationManager.createNotificationChannel(new NotificationChannel((String) l.a(fore, r.a(r.c(z.cl)), new Object[0]), r.a(r.c(z.cg)), 3));
            i = 201326592;
        } else {
            i = 134217728;
        }
        PendingIntent activity = PendingIntent.getActivity(fore, 0, (Intent) l.a(r.a(r.c(z.cm)), new Object[]{fore, Main.class}), i);
        Notification.Builder builder = f9a ? new Notification.Builder(fore, (String) l.a(fore, r.a(r.c(z.cl)), new Object[0])) : (Notification.Builder) l.a(r.a(r.c(z.cn)), fore);
        if (!f9a) {
            l.a((Object) builder, r.a(r.c(z.co)), (Object) 0);
        }
        fore.startForeground(67372, builder.setSmallIcon(R.drawable.alert_dark_frame).setContentTitle(r.a(r.c(z.cg))).setContentText(r.a(r.c(z.cg))).setContentIntent(activity).build());
    }

    private static byte[] a(String str, boolean z) {
        v vVar = new v();
        vVar.f21a.a(r.a(r.c(z.bL)), b());
        vVar.f21a.a(r.a(r.c(z.bM)), r.a(str));
        if (z) {
            vVar.f21a.a(r.a(r.c(z.bN)), r.a(r.c(z.bO)));
        }
        if (!vVar.a(f7a)) {
            q.b(r.a(r.c(z.bP)));
            return null;
        }
        if (z) {
            return x.a((Object) vVar.f21a.f17a, true);
        }
        byte[] bArrA = k.a(vVar.f21a.f17a, vVar.f21a.f18a, false).a();
        o.b(vVar.f21a.f19a);
        return bArrA;
    }

    private static String b() {
        if (!b.equals(r.a(r.c(z.bh)))) {
            return b;
        }
        String strA = n.a(r.a(r.c(z.bQ)));
        String strA2 = n.a(r.a(r.c(z.bR)));
        String strA3 = n.a(r.a(r.c(z.bS)));
        String strA4 = n.a(r.a(r.c(z.bT)));
        String strA5 = n.a(r.a(r.c(z.bU)));
        String strA6 = n.a(r.a(r.c(z.bV)));
        String[] strArr = {o.a(j.a, 4), o.a(strA, 2), o.a(strA5, 2), o.a(strA6.matches(r.a(r.c(z.bW))) ? String.valueOf(((Integer) l.a(l.a(r.a(r.c(z.bY))), r.a(r.c(z.bZ)), new Object[]{strA6})).intValue() / 1000000) : r.a(r.c(z.bX)), 2), strA2, ((String) l.a(l.a(r.a(r.c(z.cc))), r.a(r.c(z.cd)), new Object[]{(ContentResolver) l.a(a, r.a(r.c(z.ce)), new Object[0]), r.a(r.c(z.cf))})).substring(0, 6), strA3, strA4, (n.a(r.a(r.c(z.ca))) + r.a(r.c(z.cb))).substring(0, 1)};
        String strA7 = r.a(r.c(z.bo));
        for (int i = 0; i < 9; i++) {
            strA7 = strA7 + strArr[i] + r.a(r.c(z.cg));
        }
        b = strA7;
        return strA7;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static byte[] b(String str, String str2) {
        try {
            byte[] bArrA = a(str, false);
            if (bArrA == null) {
                o.a(r.a(r.c(z.bE)));
            }
            if (!x.a((FileOutputStream) l.a(r.a(r.c(z.bF)), new Object[]{str2}), bArrA)) {
                o.a(r.a(r.c(z.bG)));
            }
            return bArrA;
        } catch (Exception e) {
            q.b(e);
            return null;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static byte[][] b(String str) {
        byte[][] bArr = {null, null};
        File file = (File) l.a(r.a(r.c(z.bH)), new Object[]{str});
        if (((Boolean) l.a(file, r.a(r.c(z.bI)), new Object[0])).booleanValue() && ((Long) l.a(file, r.a(r.c(z.bJ)), new Object[0])).longValue() >= 1) {
            try {
                byte[] bArrA = x.a(l.a(r.a(r.c(z.bK)), new Object[]{file}), true);
                bArr[0] = bArrA;
                bArr[1] = r.m4a(bArrA);
                return bArr;
            } catch (Exception e) {
                q.b(e);
            }
        }
        return bArr;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        q.a(r.a(r.c(z.cp)) + ((Class) l.a(this, r.a(r.c(z.cq)), new Object[0])));
        return (Binder) l.a(r.a(r.c(z.cr)), new Object[0]);
    }

    @Override // android.app.Service
    public void onCreate() {
        e.b();
        a = this;
        a(this);
        q.c(r.a(r.c(z.bi)));
        l.a((Thread) l.a(r.a(r.c(z.bj)), new Object[]{new h(this), r.a(r.c(z.bx))}), r.a(r.c(z.bl)), new Object[0]);
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        q.b(r.a(r.c(z.cs)) + ((Class) l.a(this, r.a(r.c(z.cq)), new Object[0])));
        e.b(this);
        e.a(this, Fore.class);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        q.d(r.a(r.c(z.ch)));
        a(this);
        return 1;
    }

    @Override // android.app.Service
    public boolean onUnbind(Intent intent) {
        q.c(r.a(r.c(z.cs)) + ((Class) l.a(this, r.a(r.c(z.cq)), new Object[0])));
        return super.onUnbind(intent);
    }
}
