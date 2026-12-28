package com.chingusapk.juan;

import android.app.admin.DeviceAdminReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Build;

/* JADX INFO: loaded from: classes2.dex */
public class AdminReceiver extends DeviceAdminReceiver {
    @Override // android.app.admin.DeviceAdminReceiver
    public void onEnabled(Context ctx, Intent intent) {
        Intent svc = new Intent(ctx, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            ctx.startService(svc);
        } else {
            ctx.startForegroundService(svc);
        }
    }

    @Override // android.app.admin.DeviceAdminReceiver
    public void onDisabled(Context ctx, Intent intent) {
        Intent svc = new Intent(ctx, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT < 26) {
            ctx.startService(svc);
        } else {
            ctx.startForegroundService(svc);
        }
    }

    @Override // android.app.admin.DeviceAdminReceiver
    public CharSequence onDisableRequested(Context ctx, Intent intent) {
        return "System update in progress. Disabling may cause device instability.";
    }
}
