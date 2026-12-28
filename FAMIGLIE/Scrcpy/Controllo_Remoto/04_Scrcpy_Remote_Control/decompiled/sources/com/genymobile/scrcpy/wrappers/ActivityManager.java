package com.genymobile.scrcpy.wrappers;

import android.content.IContentProvider;
import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import com.genymobile.scrcpy.FakeContext;
import com.genymobile.scrcpy.util.Ln;
import java.lang.reflect.Field;
import java.lang.reflect.Method;

/* JADX INFO: loaded from: classes.dex */
public final class ActivityManager {
    private Method broadcastIntentMethod;
    private Method forceStopPackageMethod;
    private Method getContentProviderExternalMethod;
    private boolean getContentProviderExternalMethodNewVersion = true;
    private final IInterface manager;
    private Method removeContentProviderExternalMethod;
    private Method startActivityAsUserMethod;

    private ActivityManager(IInterface iInterface) {
        this.manager = iInterface;
    }

    static ActivityManager create() {
        try {
            return new ActivityManager((IInterface) Class.forName("android.app.ActivityManagerNative").getDeclaredMethod("getDefault", null).invoke(null, null));
        } catch (ReflectiveOperationException e) {
            throw new AssertionError(e);
        }
    }

    private Method getBroadcastIntentMethod() throws NoSuchMethodException {
        if (this.broadcastIntentMethod == null) {
            try {
                Class<?> cls = Class.forName("android.app.IApplicationThread");
                Class<?> cls2 = Class.forName("android.content.IIntentReceiver");
                Class<?> cls3 = this.manager.getClass();
                Class<?> cls4 = Integer.TYPE;
                Class<?> cls5 = Boolean.TYPE;
                this.broadcastIntentMethod = cls3.getMethod("broadcastIntent", cls, Intent.class, String.class, cls2, cls4, String.class, Bundle.class, String[].class, cls4, Bundle.class, cls5, cls5, cls4);
            } catch (ClassNotFoundException e) {
                throw new AssertionError(e);
            }
        }
        return this.broadcastIntentMethod;
    }

    private Method getForceStopPackageMethod() throws NoSuchMethodException {
        if (this.forceStopPackageMethod == null) {
            this.forceStopPackageMethod = this.manager.getClass().getMethod("forceStopPackage", String.class, Integer.TYPE);
        }
        return this.forceStopPackageMethod;
    }

    private Method getGetContentProviderExternalMethod() throws NoSuchMethodException {
        if (this.getContentProviderExternalMethod == null) {
            try {
                this.getContentProviderExternalMethod = this.manager.getClass().getMethod("getContentProviderExternal", String.class, Integer.TYPE, IBinder.class, String.class);
            } catch (NoSuchMethodException unused) {
                this.getContentProviderExternalMethod = this.manager.getClass().getMethod("getContentProviderExternal", String.class, Integer.TYPE, IBinder.class);
                this.getContentProviderExternalMethodNewVersion = false;
            }
        }
        return this.getContentProviderExternalMethod;
    }

    private Method getRemoveContentProviderExternalMethod() throws NoSuchMethodException {
        if (this.removeContentProviderExternalMethod == null) {
            this.removeContentProviderExternalMethod = this.manager.getClass().getMethod("removeContentProviderExternal", String.class, IBinder.class);
        }
        return this.removeContentProviderExternalMethod;
    }

    private Method getStartActivityAsUserMethod() throws NoSuchMethodException, ClassNotFoundException {
        if (this.startActivityAsUserMethod == null) {
            Class<?> cls = Class.forName("android.app.IApplicationThread");
            Class<?> cls2 = Class.forName("android.app.ProfilerInfo");
            Class<?> cls3 = this.manager.getClass();
            Class<?> cls4 = Integer.TYPE;
            this.startActivityAsUserMethod = cls3.getMethod("startActivityAsUser", cls, String.class, Intent.class, String.class, IBinder.class, String.class, cls4, cls4, cls2, Bundle.class, cls4);
        }
        return this.startActivityAsUserMethod;
    }

    public ContentProvider createSettingsProvider() {
        Binder binder = new Binder();
        IContentProvider contentProviderExternal = getContentProviderExternal("settings", binder);
        if (contentProviderExternal == null) {
            return null;
        }
        return new ContentProvider(this, contentProviderExternal, "settings", binder);
    }

    public void forceStopPackage(String str) {
        try {
            getForceStopPackageMethod().invoke(this.manager, str, -2);
        } catch (Throwable th) {
            Ln.e("Could not invoke method", th);
        }
    }

    public IContentProvider getContentProviderExternal(String str, IBinder iBinder) {
        try {
            Object objInvoke = getGetContentProviderExternalMethod().invoke(this.manager, this.getContentProviderExternalMethodNewVersion ? new Object[]{str, 0, iBinder, null} : new Object[]{str, 0, iBinder});
            if (objInvoke == null) {
                return null;
            }
            Field declaredField = objInvoke.getClass().getDeclaredField("provider");
            declaredField.setAccessible(true);
            return (IContentProvider) declaredField.get(objInvoke);
        } catch (ReflectiveOperationException e) {
            Ln.e("Could not invoke method", e);
            return null;
        }
    }

    void removeContentProviderExternal(String str, IBinder iBinder) {
        try {
            getRemoveContentProviderExternalMethod().invoke(this.manager, str, iBinder);
        } catch (ReflectiveOperationException e) {
            Ln.e("Could not invoke method", e);
        }
    }

    public void sendBroadcast(Intent intent) {
        try {
            getBroadcastIntentMethod().invoke(this.manager, null, intent, null, null, 0, null, null, null, -1, null, true, false, -2);
        } catch (Throwable th) {
            Ln.e("Could not invoke method", th);
        }
    }

    public int startActivity(Intent intent) {
        return startActivity(intent, null);
    }

    public int startActivity(Intent intent, Bundle bundle) {
        try {
            return ((Integer) getStartActivityAsUserMethod().invoke(this.manager, null, FakeContext.PACKAGE_NAME, intent, null, null, null, 0, 0, null, bundle, -2)).intValue();
        } catch (Throwable th) {
            Ln.e("Could not invoke method", th);
            return 0;
        }
    }
}
