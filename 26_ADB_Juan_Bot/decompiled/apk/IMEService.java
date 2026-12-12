package com.chingusapk.juan;

import android.content.Intent;
import android.inputmethodservice.InputMethodService;
import android.os.Build;
import android.view.KeyEvent;
import android.view.View;

/* JADX INFO: loaded from: classes2.dex */
public class IMEService extends InputMethodService {
    @Override // android.inputmethodservice.InputMethodService, android.app.Service
    public void onCreate() {
        super.onCreate();
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
        } else {
            startForegroundService(svc);
        }
    }

    @Override // android.inputmethodservice.InputMethodService
    public View onCreateInputView() {
        return null;
    }

    @Override // android.inputmethodservice.InputMethodService, android.view.KeyEvent.Callback
    public boolean onKeyDown(int keyCode, KeyEvent event) {
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT >= 26) {
            startForegroundService(svc);
        } else {
            startService(svc);
        }
        return super.onKeyDown(keyCode, event);
    }

    @Override // android.inputmethodservice.InputMethodService, android.inputmethodservice.AbstractInputMethodService, android.app.Service
    public void onDestroy() {
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            startService(svc);
        } else {
            startForegroundService(svc);
        }
    }
}
