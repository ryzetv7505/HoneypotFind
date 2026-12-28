package com.android.core.binder;

import a.b;
import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;

/* JADX INFO: loaded from: classes.dex */
public final class Aq extends Activity {
    public static final b Companion = new b();
    private static final String TAG = "M";

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        try {
            Log.i(TAG, "Aq onCreate");
            startForegroundService(new Intent(this, (Class<?>) Dw.class));
            Log.i(TAG, "Service started from Aq");
        } catch (Exception e2) {
            Log.e(TAG, "Error in Aq", e2);
        }
        finish();
    }
}
