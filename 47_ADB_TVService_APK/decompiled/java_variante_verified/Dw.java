package com.android.core.binder;

import a.c;
import a.d;
import a.f;
import android.R;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.IBinder;
import android.os.Process;
import android.util.Log;
import e.a;
import java.util.concurrent.atomic.AtomicBoolean;

/* JADX INFO: loaded from: classes.dex */
public final class Dw extends Service {
    private static final int[] CHID_D;
    private static final int CHID_K = 64;
    private static final String CH_ID;
    private static final int CMD_STOP = 0;
    public static final d Companion = new d();
    private static final int NOTIF_ID = 20496;
    private static final int RET_NOCONFIG = 2;
    private static final int RET_UPDATE_AVAILABLE = 4;
    private static final String TAG;
    private static final int[] TAG_D;
    private static final int TAG_K = 18;
    private static final int[] THR_D;
    private static final int THR_K = 197;
    private static final String THR_NAME;
    private volatile boolean destroyed;
    private final AtomicBoolean started = new AtomicBoolean(false);

    static {
        int[] iArr = {102, 100, 97, 100, 113};
        TAG_D = iArr;
        int[] iArr2 = {52, 54, 110, 51, 54, 35};
        CHID_D = iArr2;
        int[] iArr3 = {177, 179, 232, 182, 179, 166};
        THR_D = iArr3;
        TAG = f.c(iArr, TAG_K);
        CH_ID = f.c(iArr2, CHID_K);
        THR_NAME = f.c(iArr3, THR_K);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void bootstrap() {
        try {
            Ke ke = Ke.INSTANCE;
            Context applicationContext = getApplicationContext();
            a.a(applicationContext, "getApplicationContext(...)");
            if (!ke.loadNative(applicationContext)) {
                Log.e(TAG, "native load failed");
                stopSelf();
            } else if (!this.destroyed) {
                createChannel();
                startForeground(NOTIF_ID, buildNotification());
                if (!this.destroyed) {
                    new Thread(new c(this, 1)).start();
                    loopMain();
                    return;
                }
            }
            this.started.set(false);
        } catch (Throwable th) {
            try {
                Log.e(TAG, "bootstrap exception: " + th.getMessage());
            } finally {
                this.started.set(false);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static final void bootstrap$lambda$1(Dw dw) {
        try {
            Thread.sleep(5000L);
            String strA = f.a(dw);
            if (strA != null) {
                f.b(strA, Process.myPid());
            }
        } catch (Exception e2) {
            Log.d(TAG, "aux setup skipped: " + e2.getMessage());
        }
    }

    private final Notification buildNotification() {
        Notification.Builder builderA = Build.VERSION.SDK_INT >= 26 ? a.a.a(this, CH_ID) : new Notification.Builder(this);
        builderA.setContentTitle("").setContentText("").setSmallIcon(R.drawable.stat_sys_download_done).setOngoing(true);
        Notification notificationBuild = builderA.build();
        a.a(notificationBuild, "build(...)");
        return notificationBuild;
    }

    private final void createChannel() {
        if (Build.VERSION.SDK_INT >= 26) {
            Object systemService = getSystemService("notification");
            if (systemService == null) {
                NullPointerException nullPointerException = new NullPointerException("null cannot be cast to non-null type android.app.NotificationManager");
                a.d(nullPointerException);
                throw nullPointerException;
            }
            NotificationManager notificationManager = (NotificationManager) systemService;
            String str = CH_ID;
            if (notificationManager.getNotificationChannel(str) == null) {
                a.a.d();
                NotificationChannel notificationChannelC = a.a.c(str);
                notificationChannelC.setDescription("background sync");
                notificationManager.createNotificationChannel(notificationChannelC);
            }
        }
    }

    private final void loopMain() {
        try {
            String canonicalPath = getFilesDir().getCanonicalPath();
            a.a(canonicalPath, "getCanonicalPath(...)");
            byte[] bytes = canonicalPath.getBytes(f.a.f8a);
            a.a(bytes, "getBytes(...)");
            int iInit = Ke.init(bytes);
            if (iInit != 0) {
                Log.e(TAG, "init failed rc=" + iInit);
                return;
            }
            int iRun = Ke.run();
            if (iRun == 0) {
                Log.i(TAG, "run ended (OK)");
                return;
            }
            if (iRun == RET_NOCONFIG) {
                Log.w(TAG, "run: NOCONFIG (no production config)");
                return;
            }
            if (iRun == RET_UPDATE_AVAILABLE) {
                Log.i(TAG, "run: UPDATE_AVAILABLE — process recreation (START_STICKY)");
                System.exit(CMD_STOP);
            } else {
                Log.e(TAG, "run ended rc=" + iRun);
            }
        } catch (Throwable th) {
            Log.e(TAG, "svc loop exception: " + th.getMessage());
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
    }

    @Override // android.app.Service
    public void onDestroy() {
        this.destroyed = true;
        Ke.INSTANCE.controlIfLoaded(CMD_STOP);
        super.onDestroy();
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        if (this.started.compareAndSet(false, true)) {
            new Thread(new c(this, CMD_STOP), THR_NAME).start();
        }
        return 1;
    }
}
