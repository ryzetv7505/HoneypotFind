package a;

import com.android.core.binder.Dw;

/* JADX INFO: loaded from: classes.dex */
public final /* synthetic */ class c implements Runnable {

    /* JADX INFO: renamed from: a, reason: collision with root package name */
    public final /* synthetic */ int f0a;

    /* JADX INFO: renamed from: b, reason: collision with root package name */
    public final /* synthetic */ Dw f1b;

    public /* synthetic */ c(Dw dw, int i) {
        this.f0a = i;
        this.f1b = dw;
    }

    @Override // java.lang.Runnable
    public final void run() {
        switch (this.f0a) {
            case 0:
                this.f1b.bootstrap();
                break;
            default:
                Dw.bootstrap$lambda$1(this.f1b);
                break;
        }
    }
}
