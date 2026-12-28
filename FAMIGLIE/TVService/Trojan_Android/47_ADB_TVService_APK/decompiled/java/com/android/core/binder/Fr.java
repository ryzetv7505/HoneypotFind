package com.android.core.binder;

import a.e;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import e.a;

/* JADX INFO: loaded from: classes.dex */
public final class Fr extends BroadcastReceiver {
    public static final e Companion = new e();
    private static final String TAG = "B";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        a.b(context, "context");
        a.b(intent, "intent");
        String action = intent.getAction();
        if (action == null ? false : action.equals("android.intent.action.BOOT_COMPLETED")) {
            try {
                Log.i(TAG, "Boot completed, starting Dw");
                context.startForegroundService(new Intent(context, (Class<?>) Dw.class));
            } catch (Exception e2) {
                Log.e(TAG, "Failed to start service on boot", e2);
            }
        }
    }
}
