package hgl;

import android.app.Application;
import android.content.Context;

/* JADX INFO: loaded from: classes.dex */
public class a extends Application {
    public static a a;

    @Override // android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(context);
        a = this;
        b.a();
    }
}
