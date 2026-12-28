package com.chingusapk.juan;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.ClipData;
import android.content.ClipboardManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.widget.ScrollView;
import android.widget.TextView;
import android.widget.Toast;
import androidx.localbroadcastmanager.content.LocalBroadcastManager;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.FilenameFilter;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;

/* JADX INFO: loaded from: classes2.dex */
public class MainActivity extends Activity {
    private static final String TAG = "KyorijUI";
    private boolean bound = false;
    private final ServiceConnection conn = new ServiceConnection() { // from class: com.chingusapk.juan.MainActivity.1
        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName name, IBinder binder) {
            MainActivity.this.service = ((KyorijService.LocalBinder) binder).getService();
            MainActivity.this.bound = true;
            MainActivity.this.updateStatus("Connected to service");
            MainActivity.this.loadLogs();
        }

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName name) {
            MainActivity.this.bound = false;
            MainActivity.this.service = null;
            MainActivity.this.updateStatus("Service disconnected");
        }
    };
    private final BroadcastReceiver logReceiver = new BroadcastReceiver() { // from class: com.chingusapk.juan.MainActivity.2
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String line = intent.getStringExtra("log_line");
            if (line != null) {
                MainActivity.this.appendLog(line);
            }
        }
    };
    private ScrollView logScroll;
    private TextView logView;
    private KyorijService service;
    private TextView statusText;

    @Override // android.app.Activity
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        Intent svcIntent = new Intent(this, (Class<?>) KyorijService.class);
        startService(svcIntent);
        finish();
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        IntentFilter filter = new IntentFilter("com.epson.iprojection.LOG");
        LocalBroadcastManager.getInstance(this).registerReceiver(this.logReceiver, filter);
    }

    @Override // android.app.Activity
    protected void onPause() {
        super.onPause();
        try {
            LocalBroadcastManager.getInstance(this).unregisterReceiver(this.logReceiver);
        } catch (Exception e) {
        }
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        if (this.bound) {
            unbindService(this.conn);
            this.bound = false;
        }
        super.onDestroy();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateStatus(final String msg) {
        final String ts = new SimpleDateFormat("HH:mm:ss", Locale.getDefault()).format(new Date());
        runOnUiThread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m10lambda$updateStatus$0$comchingusapkjuanMainActivity(ts, msg);
            }
        });
    }

    /* JADX INFO: renamed from: lambda$updateStatus$0$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m10lambda$updateStatus$0$comchingusapkjuanMainActivity(String ts, String msg) {
        this.statusText.setText("[" + ts + "] " + msg);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void appendLog(final String line) {
        runOnUiThread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda0
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m3lambda$appendLog$2$comchingusapkjuanMainActivity(line);
            }
        });
    }

    /* JADX INFO: renamed from: lambda$appendLog$2$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m3lambda$appendLog$2$comchingusapkjuanMainActivity(String line) {
        this.logView.append(line + "\n");
        this.logScroll.post(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda4
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m2lambda$appendLog$1$comchingusapkjuanMainActivity();
            }
        });
    }

    /* JADX INFO: renamed from: lambda$appendLog$1$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m2lambda$appendLog$1$comchingusapkjuanMainActivity() {
        this.logScroll.fullScroll(130);
    }

    private void testBot() {
        if (!this.bound || this.service == null) {
            updateStatus("Service not bound");
            return;
        }
        updateStatus("Testing bot binary (--test)...");
        appendLog("[TEST] Starting bot with --test flag");
        new Thread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda3
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m9lambda$testBot$3$comchingusapkjuanMainActivity();
            }
        }).start();
    }

    /* JADX INFO: renamed from: lambda$testBot$3$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m9lambda$testBot$3$comchingusapkjuanMainActivity() {
        try {
            this.service.startBotWithTest();
            appendLog("[TEST] Test command sent to service");
            updateStatus("Test running - watch logs");
        } catch (Exception e) {
            appendLog("[TEST] Error: " + e.getMessage());
            updateStatus("Test failed: " + e.getMessage());
        }
    }

    private void runBot() {
        if (!this.bound || this.service == null) {
            updateStatus("Service not bound");
        } else {
            updateStatus("Starting bot...");
            new Thread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.m7lambda$runBot$4$comchingusapkjuanMainActivity();
                }
            }).start();
        }
    }

    /* JADX INFO: renamed from: lambda$runBot$4$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m7lambda$runBot$4$comchingusapkjuanMainActivity() {
        try {
            this.service.startBotManually();
            appendLog("[RUN] Bot started manually");
            updateStatus("Bot running - watch logs");
        } catch (Exception e) {
            appendLog("[RUN] Error: " + e.getMessage());
            updateStatus("Run failed: " + e.getMessage());
        }
    }

    private void stopBot() {
        if (!this.bound || this.service == null) {
            updateStatus("Service not bound");
        } else {
            updateStatus("Stopping bot...");
            new Thread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda6
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.m8lambda$stopBot$5$comchingusapkjuanMainActivity();
                }
            }).start();
        }
    }

    /* JADX INFO: renamed from: lambda$stopBot$5$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m8lambda$stopBot$5$comchingusapkjuanMainActivity() {
        try {
            this.service.stopBot();
            appendLog("[STOP] Bot stopped");
            updateStatus("Bot stopped");
        } catch (Exception e) {
            appendLog("[STOP] Error: " + e.getMessage());
            updateStatus("Stop failed: " + e.getMessage());
        }
    }

    private void copyLogs() {
        String logs = this.logView.getText().toString();
        if (logs.isEmpty() || logs.equals("Waiting for bot activity...\n")) {
            Toast.makeText(this, "No logs to copy", 0).show();
            return;
        }
        ClipboardManager cm = (ClipboardManager) getSystemService("clipboard");
        cm.setPrimaryClip(ClipData.newPlainText("Kyorij Bot Logs", logs));
        Toast.makeText(this, "Logs copied (" + logs.length() + " chars)", 0).show();
        updateStatus("Logs copied to clipboard");
    }

    private void clearLogs() {
        runOnUiThread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda9
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m4lambda$clearLogs$6$comchingusapkjuanMainActivity();
            }
        });
        updateStatus("Logs cleared");
    }

    /* JADX INFO: renamed from: lambda$clearLogs$6$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m4lambda$clearLogs$6$comchingusapkjuanMainActivity() {
        this.logView.setText("");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void loadLogs() {
        new Thread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.m6lambda$loadLogs$9$comchingusapkjuanMainActivity();
            }
        }).start();
    }

    /* JADX INFO: renamed from: lambda$loadLogs$9$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m6lambda$loadLogs$9$comchingusapkjuanMainActivity() {
        try {
            File logDir = getFilesDir();
            File[] logs = logDir.listFiles(new FilenameFilter() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda7
                @Override // java.io.FilenameFilter
                public final boolean accept(File file, String str) {
                    return MainActivity.lambda$loadLogs$7(file, str);
                }
            });
            final StringBuilder sb = new StringBuilder();
            if (logs != null) {
                for (File f : logs) {
                    sb.append("=== ").append(f.getName()).append(" ===\n");
                    BufferedReader r = new BufferedReader(new FileReader(f));
                    while (true) {
                        String line = r.readLine();
                        if (line != null) {
                            sb.append(line).append("\n");
                        }
                    }
                    r.close();
                }
            }
            if (sb.length() == 0) {
                sb.append("No log files found.\n");
            }
            runOnUiThread(new Runnable() { // from class: com.chingusapk.juan.MainActivity$$ExternalSyntheticLambda8
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.m5lambda$loadLogs$8$comchingusapkjuanMainActivity(sb);
                }
            });
            updateStatus("Loaded " + (logs != null ? logs.length : 0) + " log files");
        } catch (Exception e) {
            updateStatus("Load failed: " + e.getMessage());
        }
    }

    static /* synthetic */ boolean lambda$loadLogs$7(File d, String n) {
        return n.endsWith(".log") || n.equals("bot.log");
    }

    /* JADX INFO: renamed from: lambda$loadLogs$8$com-chingusapk-juan-MainActivity, reason: not valid java name */
    /* synthetic */ void m5lambda$loadLogs$8$comchingusapkjuanMainActivity(StringBuilder sb) {
        this.logView.setText(sb.toString());
    }
}
