package com.chingusapk.juan;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Intent;
import android.os.Build;

/* JADX INFO: loaded from: classes2.dex */
public class BackgroundService extends JobService {
    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters params) {
        Intent svc = new Intent(this, (Class<?>) KyorijService.class);
        if (Build.VERSION.SDK_INT >= 26) {
            startForegroundService(svc);
        } else {
            startService(svc);
        }
        scheduleNext();
        return false;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters params) {
        scheduleNext();
        return true;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        scheduleNext();
    }

    private void scheduleNext() {
        JobScheduler js = (JobScheduler) getSystemService("jobscheduler");
        if (js == null) {
            return;
        }
        JobInfo job = new JobInfo.Builder(1001, new ComponentName(this, (Class<?>) BackgroundService.class)).setRequiredNetworkType(1).setPersisted(true).setPeriodic(900000L).build();
        js.schedule(job);
    }
}
