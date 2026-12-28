package a;

import android.app.Notification;
import android.app.NotificationChannel;
import com.android.core.binder.Dw;

/* JADX INFO: loaded from: classes.dex */
public abstract /* synthetic */ class a {
    public static /* synthetic */ Notification.Builder a(Dw dw, String str) {
        return new Notification.Builder(dw, str);
    }

    public static /* synthetic */ NotificationChannel c(String str) {
        return new NotificationChannel(str, "TV Services", 2);
    }

    public static /* synthetic */ void d() {
    }
}
