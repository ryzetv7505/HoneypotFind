package com.hagaseca.thost9;

import android.app.Activity;
import android.os.Bundle;
import th9.e;
import th9.o;
import th9.r;
import th9.z;

/* JADX INFO: loaded from: hg_stage2.dex */
public class Main extends Activity {
    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        e.a();
        e.a(this, Fore.class, r.a(r.c(z.cv)));
        o.a(1000L);
        moveTaskToBack(true);
    }
}
