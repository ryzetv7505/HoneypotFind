package com.google.androidgamesdk;

import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.content.res.Configuration;
import android.os.Build;
import android.os.Bundle;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.View;
import android.view.ViewTreeObserver;
import android.view.inputmethod.EditorInfo;
import android.widget.FrameLayout;
import androidx.core.graphics.Insets;
import androidx.core.view.WindowInsetsCompat;
import com.google.androidgamesdk.gametextinput.InputConnection;
import com.google.androidgamesdk.gametextinput.State;
import dalvik.system.BaseDexClassLoader;
import defpackage.a;
import defpackage.dh;
import defpackage.ews;
import defpackage.ewv;
import defpackage.uk;
import defpackage.ut;
import defpackage.vj;
import defpackage.vk;
import defpackage.vs;
import java.io.File;

/* JADX INFO: compiled from: PG */
/* JADX INFO: loaded from: classes.dex */
public class GameActivity extends dh implements SurfaceHolder.Callback2, ViewTreeObserver.OnGlobalLayoutListener, ewv, ut {
    protected ews G;
    protected final int[] H = new int[2];
    protected int I;
    protected int J;
    protected int K;
    protected int L;
    protected boolean M;
    private EditorInfo iI;
    private long iJ;
    private SurfaceHolder iK;

    private static String cm(File file) {
        if (file != null) {
            return file.getAbsolutePath();
        }
        return null;
    }

    public final EditorInfo A() {
        if (this.iI == null) {
            EditorInfo editorInfo = new EditorInfo();
            this.iI = editorInfo;
            editorInfo.inputType = 0;
            this.iI.actionId = 1;
            this.iI.imeOptions = 1073741824;
        }
        return this.iI;
    }

    protected void B() {
        this.G = new ews(this);
        FrameLayout frameLayout = new FrameLayout(this);
        int[] iArr = vs.a;
        frameLayout.setId(View.generateViewId());
        frameLayout.addView(this.G);
        setContentView(frameLayout);
        frameLayout.requestFocus();
        this.G.getHolder().addCallback(this);
        vj.i(this.G, this);
    }

    @Override // defpackage.ewv
    public final void C(State state) {
        onTextInputEventNative(this.iJ, state);
    }

    protected native String getDlError();

    public Insets getWaterfallInsets() {
        ews ewsVar = this.G;
        int[] iArr = vs.a;
        uk displayCutout = vk.a(ewsVar).getDisplayCutout();
        if (displayCutout != null) {
            return Build.VERSION.SDK_INT >= 30 ? Insets.toCompatInsets(displayCutout.a.getWaterfallInsets()) : Insets.NONE;
        }
        return null;
    }

    public Insets getWindowInsets(int i) {
        ews ewsVar = this.G;
        int[] iArr = vs.a;
        Insets insets = vk.a(ewsVar).getInsets(i);
        if (insets == Insets.NONE) {
            return null;
        }
        return insets;
    }

    protected native long initializeNativeCode(String str, String str2, String str3, AssetManager assetManager, byte[] bArr, Configuration configuration);

    @Override // defpackage.ut
    public final WindowInsetsCompat onApplyWindowInsets(View view, WindowInsetsCompat windowInsetsCompat) {
        onWindowInsetsChangedNative(this.iJ);
        view.onApplyWindowInsets(windowInsetsCompat.toWindowInsets());
        return windowInsetsCompat;
    }

    @Override // defpackage.dh, defpackage.lz, android.app.Activity, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        if (this.M) {
            return;
        }
        onConfigurationChangedNative(this.iJ, configuration);
    }

    protected native void onConfigurationChangedNative(long j, Configuration configuration);

    protected native void onContentRectChangedNative(long j, int i, int i2, int i3, int i4);

    @Override // defpackage.ak, defpackage.lz, defpackage.br, android.app.Activity
    protected void onCreate(Bundle bundle) {
        PackageManager.NameNotFoundException nameNotFoundException;
        B();
        ews ewsVar = this.G;
        if (ewsVar != null) {
            ewsVar.getViewTreeObserver().addOnGlobalLayoutListener(this);
        }
        getWindow().setFormat(4);
        getWindow().setSoftInputMode(16);
        String str = new String("main");
        try {
            ActivityInfo activityInfo = getPackageManager().getActivityInfo(getIntent().getComponent(), 128);
            if (activityInfo.metaData != null) {
                try {
                    String string = activityInfo.metaData.getString("android.app.lib_name");
                    if (string != null) {
                        str = string;
                    }
                } catch (PackageManager.NameNotFoundException e) {
                    nameNotFoundException = e;
                    throw new RuntimeException("Error getting activity info", nameNotFoundException);
                }
            }
            String strAb = a.ab(str, "lib", ".so");
            BaseDexClassLoader baseDexClassLoader = (BaseDexClassLoader) getClassLoader();
            String strFindLibrary = baseDexClassLoader.findLibrary(str);
            if (strFindLibrary != null) {
                System.loadLibrary(str);
            } else if (!str.equals("main")) {
                throw new IllegalArgumentException("unable to find native library " + strAb + " using classloader: " + baseDexClassLoader.toString());
            }
            long jInitializeNativeCode = initializeNativeCode(cm(getFilesDir()), cm(getObbDir()), cm(getExternalFilesDir(null)), getAssets(), bundle != null ? bundle.getByteArray("android:native_state") : null, getResources().getConfiguration());
            this.iJ = jInitializeNativeCode;
            if (jInitializeNativeCode != 0) {
                ews ewsVar2 = this.G;
                if (ewsVar2 != null) {
                    setInputConnectionNative(jInitializeNativeCode, ewsVar2.a);
                }
                super.onCreate(bundle);
                return;
            }
            throw new UnsatisfiedLinkError("Unable to initialize native code \"" + strFindLibrary + "\": " + getDlError());
        } catch (PackageManager.NameNotFoundException e2) {
            nameNotFoundException = e2;
        }
    }

    @Override // defpackage.dh, defpackage.ak, android.app.Activity
    protected void onDestroy() {
        this.M = true;
        if (this.iK != null) {
            onSurfaceDestroyedNative(this.iJ);
            this.iK = null;
        }
        terminateNativeCode(this.iJ);
        super.onDestroy();
    }

    @Override // android.app.Activity
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        if (onTouchEventNative(this.iJ, motionEvent)) {
            return true;
        }
        return super.onGenericMotionEvent(motionEvent);
    }

    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
    public final void onGlobalLayout() {
        this.G.getLocationInWindow(this.H);
        int width = this.G.getWidth();
        int height = this.G.getHeight();
        int[] iArr = this.H;
        int i = iArr[0];
        if (i == this.I && iArr[1] == this.J && width == this.K && height == this.L) {
            return;
        }
        this.I = i;
        int i2 = iArr[1];
        this.J = i2;
        this.K = width;
        this.L = height;
        if (this.M) {
            return;
        }
        onContentRectChangedNative(this.iJ, i, i2, width, height);
    }

    @Override // defpackage.dh, android.app.Activity, android.view.KeyEvent.Callback
    public final boolean onKeyDown(int i, KeyEvent keyEvent) {
        if (onKeyDownNative(this.iJ, keyEvent)) {
            return true;
        }
        return super.onKeyDown(i, keyEvent);
    }

    protected native boolean onKeyDownNative(long j, KeyEvent keyEvent);

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public final boolean onKeyUp(int i, KeyEvent keyEvent) {
        if (onKeyUpNative(this.iJ, keyEvent)) {
            return true;
        }
        return super.onKeyUp(i, keyEvent);
    }

    protected native boolean onKeyUpNative(long j, KeyEvent keyEvent);

    @Override // defpackage.ak, android.app.Activity
    protected final void onPause() {
        super.onPause();
        onPauseNative(this.iJ);
    }

    protected native void onPauseNative(long j);

    @Override // defpackage.ak, android.app.Activity
    protected final void onResume() {
        super.onResume();
        onResumeNative(this.iJ);
    }

    protected native void onResumeNative(long j);

    @Override // defpackage.lz, defpackage.br, android.app.Activity
    protected final void onSaveInstanceState(Bundle bundle) {
        super.onSaveInstanceState(bundle);
        byte[] bArrOnSaveInstanceStateNative = onSaveInstanceStateNative(this.iJ);
        if (bArrOnSaveInstanceStateNative != null) {
            bundle.putByteArray("android:native_state", bArrOnSaveInstanceStateNative);
        }
    }

    protected native byte[] onSaveInstanceStateNative(long j);

    @Override // defpackage.dh, defpackage.ak, android.app.Activity
    protected void onStart() {
        super.onStart();
        onStartNative(this.iJ);
    }

    protected native void onStartNative(long j);

    @Override // defpackage.dh, defpackage.ak, android.app.Activity
    protected void onStop() {
        super.onStop();
        onStopNative(this.iJ);
    }

    protected native void onStopNative(long j);

    protected native void onSurfaceChangedNative(long j, Surface surface, int i, int i2, int i3);

    protected native void onSurfaceCreatedNative(long j, Surface surface);

    protected native void onSurfaceDestroyedNative(long j);

    protected native void onSurfaceRedrawNeededNative(long j, Surface surface);

    protected native void onTextInputEventNative(long j, State state);

    @Override // android.app.Activity
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        if (onTouchEventNative(this.iJ, motionEvent)) {
            return true;
        }
        return super.onTouchEvent(motionEvent);
    }

    protected native boolean onTouchEventNative(long j, MotionEvent motionEvent);

    @Override // defpackage.lz, android.app.Activity, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        super.onTrimMemory(i);
        if (this.M) {
            return;
        }
        onTrimMemoryNative(this.iJ, i);
    }

    protected native void onTrimMemoryNative(long j, int i);

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        if (this.M) {
            return;
        }
        onWindowFocusChangedNative(this.iJ, z);
    }

    protected native void onWindowFocusChangedNative(long j, boolean z);

    protected native void onWindowInsetsChangedNative(long j);

    public void setImeEditorInfo(EditorInfo editorInfo) {
        this.iI = editorInfo;
    }

    public void setImeEditorInfoFields(int i, int i2, int i3) {
        EditorInfo editorInfoA = A();
        editorInfoA.inputType = i;
        editorInfoA.actionId = i2;
        editorInfoA.imeOptions = i3;
    }

    protected native void setInputConnectionNative(long j, InputConnection inputConnection);

    void setWindowFlags(int i, int i2) {
        getWindow().setFlags(i, i2);
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceChanged(SurfaceHolder surfaceHolder, int i, int i2, int i3) {
        if (this.M) {
            return;
        }
        this.iK = surfaceHolder;
        onSurfaceChangedNative(this.iJ, surfaceHolder.getSurface(), i, i2, i3);
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceCreated(SurfaceHolder surfaceHolder) {
        if (this.M) {
            return;
        }
        this.iK = surfaceHolder;
        onSurfaceCreatedNative(this.iJ, surfaceHolder.getSurface());
    }

    @Override // android.view.SurfaceHolder.Callback
    public final void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        this.iK = null;
        if (this.M) {
            return;
        }
        onSurfaceDestroyedNative(this.iJ);
    }

    @Override // android.view.SurfaceHolder.Callback2
    public final void surfaceRedrawNeeded(SurfaceHolder surfaceHolder) {
        if (this.M) {
            return;
        }
        this.iK = surfaceHolder;
        onSurfaceRedrawNeededNative(this.iJ, surfaceHolder.getSurface());
    }

    protected native void terminateNativeCode(long j);
}
