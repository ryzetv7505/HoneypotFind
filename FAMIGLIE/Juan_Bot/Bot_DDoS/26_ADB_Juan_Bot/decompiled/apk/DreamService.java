package com.chingusapk.juan;

import android.content.Intent;
import android.os.Build;

/* JADX INFO: loaded from: classes2.dex */
public class DreamService extends android.service.dreams.DreamService {
    @Override // android.service.dreams.DreamService, android.view.Window.Callback
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
        } else {
            startForegroundService(svc);
        }
    }

    @Override // android.service.dreams.DreamService
    public void onDreamingStarted() {
        super.onDreamingStarted();
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
        } else {
            startForegroundService(svc);
        }
    }

    @Override // android.service.dreams.DreamService, android.app.Service
    public void onDestroy() {
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
        } else {
            startForegroundService(svc);
        }
    }
}
