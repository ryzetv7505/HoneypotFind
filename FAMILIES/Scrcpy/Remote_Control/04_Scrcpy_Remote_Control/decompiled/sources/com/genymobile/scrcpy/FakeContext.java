package com.genymobile.scrcpy;

import android.content.AttributionSource;
import android.content.ContentResolver;
import android.content.Context;
import android.content.ContextWrapper;
import android.content.IContentProvider;
import android.os.Binder;
import com.genymobile.scrcpy.wrappers.ServiceManager;
import java.lang.reflect.Field;

/* JADX INFO: loaded from: classes.dex */
public final class FakeContext extends ContextWrapper {
    private static final FakeContext INSTANCE = new FakeContext();
    public static final String PACKAGE_NAME = "com.android.shell";
    public static final int ROOT_UID = 0;
    private final ContentResolver contentResolver;

    private FakeContext() {
        super(Workarounds.getSystemContext());
        this.contentResolver = new ContentResolver(this) { // from class: com.genymobile.scrcpy.FakeContext.1
            protected IContentProvider acquireProvider(Context context, String str) {
                return ServiceManager.getActivityManager().getContentProviderExternal(str, new Binder());
            }

            protected IContentProvider acquireUnstableProvider(Context context, String str) {
                return null;
            }

            public boolean releaseProvider(IContentProvider iContentProvider) {
                return false;
            }

            public boolean releaseUnstableProvider(IContentProvider iContentProvider) {
                return false;
            }

            public void unstableProviderDied(IContentProvider iContentProvider) {
            }
        };
    }

    public static FakeContext get() {
        return INSTANCE;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public Context createPackageContext(String str, int i) {
        return this;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public Context getApplicationContext() {
        return this;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public AttributionSource getAttributionSource() {
        AttributionSource.Builder builderM = FakeContext$$ExternalSyntheticApiModelOutline0.m(2000);
        builderM.setPackageName(PACKAGE_NAME);
        return builderM.build();
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public ContentResolver getContentResolver() {
        return this.contentResolver;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public int getDeviceId() {
        return 0;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public String getOpPackageName() {
        return PACKAGE_NAME;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public String getPackageName() {
        return PACKAGE_NAME;
    }

    @Override // android.content.ContextWrapper, android.content.Context
    public Object getSystemService(String str) {
        Object systemService = super.getSystemService(str);
        if (systemService == null) {
            return null;
        }
        if (!"clipboard".equals(str) && !"semclipboard".equals(str) && !"activity".equals(str)) {
            return systemService;
        }
        try {
            Field declaredField = systemService.getClass().getDeclaredField("mContext");
            declaredField.setAccessible(true);
            declaredField.set(systemService, this);
            return systemService;
        } catch (ReflectiveOperationException e) {
            throw new RuntimeException(e);
        }
    }
}
