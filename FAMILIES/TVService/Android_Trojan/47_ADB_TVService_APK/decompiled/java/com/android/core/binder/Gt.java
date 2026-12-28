package com.android.core.binder;

import android.app.admin.DeviceAdminReceiver;
import android.content.Context;
import android.content.Intent;
import e.a;

/* JADX INFO: loaded from: classes.dex */
public final class Gt extends DeviceAdminReceiver {
    @Override // android.app.admin.DeviceAdminReceiver
    public void onDisabled(Context context, Intent intent) {
        a.b(context, "context");
        a.b(intent, "intent");
    }

    @Override // android.app.admin.DeviceAdminReceiver
    public void onEnabled(Context context, Intent intent) {
        a.b(context, "context");
        a.b(intent, "intent");
    }
}
