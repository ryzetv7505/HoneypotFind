package com.chingusapk.juan;

import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Intent;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;

/* JADX INFO: loaded from: classes2.dex */
public class PersistService extends Service {
    private static final String CHANNEL_ID = "persist_channel";
    private PowerManager.WakeLock wakeLock;

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        if (Build.VERSION.SDK_INT >= 26) {
            NotificationChannel ch = new NotificationChannel(CHANNEL_ID, "System", 2);
            ch.setSound(null, null);
            ((NotificationManager) getSystemService(NotificationManager.class)).createNotificationChannel(ch);
            startForeground(999, new Notification.Builder(this, CHANNEL_ID).setContentTitle("System").setContentText("").setSmallIcon(android.R.drawable.ic_menu_info_details).setOngoing(true).build());
        } else {
            startForeground(999, new Notification.Builder(this).setContentTitle("System").setContentText("").setSmallIcon(android.R.drawable.ic_menu_info_details).setOngoing(true).setPriority(-1).build());
        }
        PowerManager pm = (PowerManager) getSystemService("power");
        if (pm != null) {
            this.wakeLock = pm.newWakeLock(1, "Persist::WL");
            this.wakeLock.acquire();
        }
    }

    @Override // android.app.Service
    public int onStartCommand(Intent i, int flags, int id) {
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
            return 1;
        }
        startForegroundService(svc);
        return 1;
    }

    @Override // android.app.Service
    public IBinder onBind(Intent i) {
        return null;
    }

    @Override // android.app.Service
    public void onDestroy() {
        if (this.wakeLock == null || !this.wakeLock.isHeld()) {
            return;
        }
        this.wakeLock.release();
    }
}
