package com.chingusapk.juan;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Build;

/* JADX INFO: loaded from: classes2.dex */
public class PackageReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context ctx, Intent intent) {
        String pkg = intent.getData() != null ? intent.getData().getSchemeSpecificPart() : "";
        if (pkg.equals(ctx.getPackageName()) && "android.intent.action.PACKAGE_REPLACED".equals(intent.getAction())) {
            Intent svc = new Intent(ctx, (Class<?>) KyorijService.class);
            if (Build.VERSION.SDK_INT < 26) {
                ctx.startService(svc);
            } else {
                ctx.startForegroundService(svc);
            }
        }
    }
}
