package com.chingusapk.juan;

import android.app.AlarmManager;
import android.app.Notification;
import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.PendingIntent;
import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.Build;
import android.os.IBinder;
import android.os.PowerManager;
import android.util.Log;
import androidx.localbroadcastmanager.content.LocalBroadcastManager;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileWriter;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;

/* JADX INFO: loaded from: classes2.dex */
public class KyorijService extends Service {
    static final String ACTION_LOG = "com.epson.iprojection.LOG";
    private static final int ALARM_REQUEST = 1001;
    private static final String CHANNEL_ID = "kyorij_channel";
    static final String EXTRA_LOG_LINE = "log_line";
    private static final int FLAG_IMMUTABLE_COMPAT;
    private static final int NOTIFICATION_ID = 1;
    private static final int RESTART_INTERVAL = 60000;
    static final String TAG = "Kyorij";
    volatile Process botProcess;
    private Thread runner;
    private PowerManager.WakeLock wakeLock;
    volatile boolean stopping = false;
    private final Object procLock = new Object();
    private final IBinder binder = new LocalBinder();

    static class StreamDrainer implements Runnable {
        final Process p;
        final String prefix;
        final KyorijService svc;

        StreamDrainer(Process p, String prefix, KyorijService svc) {
            this.p = p;
            this.prefix = prefix;
            this.svc = svc;
        }

        @Override // java.lang.Runnable
        public void run() throws IllegalAccessException, InterruptedException, InvocationTargetException {
            Log.d(KyorijService.TAG, this.prefix + "StreamDrainer started for pid=" + getPid(this.p));
            Thread out = new Thread(new Runnable() { // from class: com.chingusapk.juan.KyorijService$StreamDrainer$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.m0lambda$run$0$comchingusapkjuanKyorijService$StreamDrainer();
                }
            });
            Thread err = new Thread(new Runnable() { // from class: com.chingusapk.juan.KyorijService$StreamDrainer$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.m1lambda$run$1$comchingusapkjuanKyorijService$StreamDrainer();
                }
            });
            out.start();
            err.start();
            try {
                out.join();
            } catch (InterruptedException e) {
            }
            try {
                err.join();
            } catch (InterruptedException e2) {
            }
            int rc = -1;
            try {
                rc = this.p.waitFor();
            } catch (InterruptedException e3) {
            }
            String msg = this.prefix + "process exited rc=" + rc;
            Log.d(KyorijService.TAG, msg);
            this.svc.appendToLogFile(msg);
            this.svc.broadcastLog(msg);
            Log.d(KyorijService.TAG, this.prefix + "StreamDrainer finished");
        }

        /* JADX INFO: renamed from: lambda$run$0$com-chingusapk-juan-KyorijService$StreamDrainer, reason: not valid java name */
        /* synthetic */ void m0lambda$run$0$comchingusapkjuanKyorijService$StreamDrainer() {
            drain(this.p.getInputStream(), "stdout");
        }

        /* JADX INFO: renamed from: lambda$run$1$com-chingusapk-juan-KyorijService$StreamDrainer, reason: not valid java name */
        /* synthetic */ void m1lambda$run$1$comchingusapkjuanKyorijService$StreamDrainer() {
            drain(this.p.getErrorStream(), "stderr");
        }

        private void drain(InputStream is, String which) {
            int count = 0;
            try {
                BufferedReader r = new BufferedReader(new InputStreamReader(is));
                while (true) {
                    try {
                        String line = r.readLine();
                        if (line == null) {
                            Log.d(KyorijService.TAG, this.prefix + "StreamDrainer " + which + " finished, lines=" + count);
                            r.close();
                            return;
                        } else {
                            count++;
                            String full = this.prefix + line;
                            Log.d(KyorijService.TAG, full);
                            this.svc.appendToLogFile(full);
                            this.svc.broadcastLog(full);
                        }
                    } catch (Throwable th) {
                        try {
                            r.close();
                        } catch (Throwable th2) {
                            Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                        }
                        throw th;
                    }
                    Log.e(KyorijService.TAG, this.prefix + "StreamDrainer " + which + " error: " + e.getMessage());
                }
            } catch (Exception e) {
                Log.e(KyorijService.TAG, this.prefix + "StreamDrainer " + which + " error: " + e.getMessage());
            }
        }

        private long getPid(Process p) {
            try {
                Field f = p.getClass().getDeclaredField("pid");
                f.setAccessible(true);
                return f.getLong(p);
            } catch (Exception e) {
                return -1L;
            }
        }
    }

    static {
        FLAG_IMMUTABLE_COMPAT = Build.VERSION.SDK_INT >= 23 ? 67108864 : 0;
    }

    public class LocalBinder extends Binder {
        public LocalBinder() {
        }

        KyorijService getService() {
            return KyorijService.this;
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        return this.binder;
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        createNotificationChannel();
        if (Build.VERSION.SDK_INT >= 34) {
            startForeground(1, buildNotification(), 1);
        } else {
            startForeground(1, buildNotification());
        }
        PowerManager pm = (PowerManager) getSystemService("power");
        if (pm != null) {
            this.wakeLock = pm.newWakeLock(1, "Kyorij::WakeLock");
            this.wakeLock.acquire();
        }
        Log.d(TAG, "Service onCreate");
        broadcastLog("[SVC] Service started");
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int flags, int startId) {
        if (this.runner == null || !this.runner.isAlive()) {
            this.runner = new Thread(new WorkRunner(this));
            this.runner.start();
            return 1;
        }
        return 1;
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.w(TAG, "Service onDestroy");
        broadcastLog("[SVC] Service stopping");
        this.stopping = true;
        synchronized (this.procLock) {
            try {
                if (this.botProcess != null) {
                    this.botProcess.destroy();
                }
            } catch (Exception e) {
            }
        }
        if (this.wakeLock != null && this.wakeLock.isHeld()) {
            this.wakeLock.release();
        }
        scheduleNextAlarm();
    }

    void scheduleNextAlarm() {
        AlarmManager am = (AlarmManager) getSystemService("alarm");
        Intent i = new Intent(this, (Class<?>) RestartReceiver.class);
        PendingIntent pi = PendingIntent.getBroadcast(this, ALARM_REQUEST, i, FLAG_IMMUTABLE_COMPAT | 134217728);
        if (am != null) {
            try {
                am.setExact(0, System.currentTimeMillis() + 60000, pi);
            } catch (Exception e) {
                am.set(0, System.currentTimeMillis() + 60000, pi);
            }
        }
    }

    private void createNotificationChannel() {
        if (Build.VERSION.SDK_INT >= 26) {
            NotificationChannel channel = new NotificationChannel(CHANNEL_ID, "System", 2);
            channel.setSound(null, null);
            NotificationManager manager = (NotificationManager) getSystemService(NotificationManager.class);
            if (manager != null) {
                manager.createNotificationChannel(channel);
            }
        }
    }

    private Notification buildNotification() {
        Notification.Builder b;
        Intent intent = new Intent(this, (Class<?>) MainActivity.class);
        PendingIntent pi = PendingIntent.getActivity(this, 0, intent, FLAG_IMMUTABLE_COMPAT);
        if (Build.VERSION.SDK_INT >= 26) {
            b = new Notification.Builder(this, CHANNEL_ID);
        } else {
            b = new Notification.Builder(this);
        }
        return b.setContentTitle("System").setContentText("Running").setSmallIcon(android.R.drawable.ic_menu_info_details).setContentIntent(pi).setOngoing(true).setPriority(-1).build();
    }

    File getBotBinary() {
        String nativeDir = getApplicationInfo().nativeLibraryDir;
        File src = new File(nativeDir, "libbot.so");
        if (src.exists()) {
            return src;
        }
        return null;
    }

    void startBotManually() throws IOException {
        File bin = getBotBinary();
        if (bin == null || !bin.exists()) {
            throw new FileNotFoundException("libbot.so not found");
        }
        synchronized (this.procLock) {
            if (this.botProcess != null && this.botProcess.isAlive()) {
                broadcastLog("[BOT] Killing existing process");
                this.botProcess.destroy();
                try {
                    this.botProcess.waitFor();
                } catch (InterruptedException e) {
                }
            }
            ProcessBuilder pb = new ProcessBuilder(bin.getAbsolutePath(), "apk");
            pb.redirectErrorStream(true);
            pb.directory(getFilesDir());
            this.botProcess = pb.start();
            broadcastLog("[BOT] Started: " + bin.getAbsolutePath() + " Android " + Build.VERSION.RELEASE + " (API " + Build.VERSION.SDK_INT + ")");
            new Thread(new StreamDrainer(this.botProcess, "[BOT] ", this)).start();
        }
    }

    void startBotWithTest() throws IOException {
        File bin = getBotBinary();
        if (bin == null || !bin.exists()) {
            throw new FileNotFoundException("libbot.so not found");
        }
        synchronized (this.procLock) {
            if (this.botProcess != null && this.botProcess.isAlive()) {
                broadcastLog("[BOT] Killing existing process");
                this.botProcess.destroy();
                try {
                    this.botProcess.waitFor();
                } catch (InterruptedException e) {
                }
            }
            ProcessBuilder pb = new ProcessBuilder(bin.getAbsolutePath(), "--test");
            pb.redirectErrorStream(true);
            pb.directory(getFilesDir());
            this.botProcess = pb.start();
            broadcastLog("[TEST] Started: " + bin.getAbsolutePath() + " --test Android " + Build.VERSION.RELEASE + " (API " + Build.VERSION.SDK_INT + ")");
            new Thread(new StreamDrainer(this.botProcess, "[TEST] ", this)).start();
        }
    }

    void stopBot() {
        synchronized (this.procLock) {
            if (this.botProcess != null && this.botProcess.isAlive()) {
                broadcastLog("[BOT] Stopping bot");
                this.botProcess.destroy();
            }
        }
    }

    boolean isBotRunning() {
        boolean z;
        synchronized (this.procLock) {
            z = this.botProcess != null && this.botProcess.isAlive();
        }
        return z;
    }

    void doWork() throws IllegalAccessException, InvocationTargetException {
        long backoff = 2000;
        while (!this.stopping) {
            try {
                File bin = getBotBinary();
                if (bin == null) {
                    throw new FileNotFoundException("libbot.so not found");
                }
                Log.d(TAG, "Spawning bot: " + bin.getAbsolutePath());
                synchronized (this.procLock) {
                    ProcessBuilder pb = new ProcessBuilder(bin.getAbsolutePath(), "apk");
                    pb.redirectErrorStream(true);
                    pb.directory(getFilesDir());
                    this.botProcess = pb.start();
                    broadcastLog("[AUTO] Android " + Build.VERSION.RELEASE + " (API " + Build.VERSION.SDK_INT + ")");
                    new Thread(new StreamDrainer(this.botProcess, "[AUTO] ", this)).start();
                }
                int rc = this.botProcess.waitFor();
                Log.w(TAG, "bot exited rc=" + rc);
                appendToLogFile("[AUTO] bot exited rc=" + rc);
                broadcastLog("[AUTO] bot exited rc=" + rc);
                backoff = 2000;
            } catch (Exception e) {
                Log.e(TAG, "bot spawn failed: " + e.getMessage());
                appendToLogFile("[AUTO] spawn failed: " + e.getMessage());
                broadcastLog("[AUTO] spawn failed: " + e.getMessage());
            }
            if (!this.stopping) {
                try {
                    Thread.sleep(backoff);
                    backoff = Math.min(2 * backoff, 60000L);
                } catch (InterruptedException e2) {
                    return;
                }
            } else {
                return;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void appendToLogFile(String line) throws IllegalAccessException, InvocationTargetException {
        try {
            File logFile = new File(getFilesDir(), "bot.log");
            FileWriter fw = new FileWriter(logFile, true);
            try {
                String ts = new SimpleDateFormat("HH:mm:ss", Locale.getDefault()).format(new Date());
                fw.write("[" + ts + "] " + line + "\n");
                fw.close();
            } catch (Throwable th) {
                try {
                    fw.close();
                } catch (Throwable th2) {
                    Throwable.class.getDeclaredMethod("addSuppressed", Throwable.class).invoke(th, th2);
                }
                throw th;
            }
        } catch (IOException e) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void broadcastLog(String line) {
        Intent intent = new Intent(ACTION_LOG);
        intent.putExtra(EXTRA_LOG_LINE, line);
        LocalBroadcastManager.getInstance(this).sendBroadcast(intent);
    }
}
