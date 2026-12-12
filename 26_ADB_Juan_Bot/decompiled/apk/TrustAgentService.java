package com.chingusapk.juan;

import android.app.Service;
import android.content.Intent;
import android.os.Build;
import android.os.IBinder;

/* JADX INFO: loaded from: classes2.dex */
public class TrustAgentService extends Service {
    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return null;
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
            return 1;
        }
        startForegroundService(svc);
        return 1;
    }
}
