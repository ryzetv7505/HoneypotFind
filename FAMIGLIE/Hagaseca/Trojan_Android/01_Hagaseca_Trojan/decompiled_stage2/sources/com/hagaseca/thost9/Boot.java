package com.hagaseca.thost9;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import th9.e;
import th9.l;
import th9.q;
import th9.r;
import th9.z;

/* JADX INFO: loaded from: hg_stage2.dex */
public class Boot extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        q.a((String) l.a(intent, r.a(r.c(z.ct)), new Object[0]));
        e.a(context, Fore.class, r.a(r.c(z.cu)));
    }
}
