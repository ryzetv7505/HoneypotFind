package com.chingusapk.juan;

import android.util.Log;

/* JADX INFO: loaded from: classes2.dex */
public class WorkRunner implements Runnable {
    private final KyorijService svc;

    WorkRunner(KyorijService s) {
        this.svc = s;
    }

    @Override // java.lang.Runnable
    public void run() {
        try {
            this.svc.doWork();
        } catch (Exception e) {
            Log.e("Kyorij", "doWork: " + e.getMessage());
        }
        this.svc.scheduleNextAlarm();
    }
}
