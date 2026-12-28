package com.genymobile.scrcpy.wrappers;

import android.content.ClipData;
import com.genymobile.scrcpy.FakeContext;

/* JADX INFO: loaded from: classes.dex */
public final class ClipboardManager {
    private final android.content.ClipboardManager manager;

    private ClipboardManager(android.content.ClipboardManager clipboardManager) {
        this.manager = clipboardManager;
    }

    static ClipboardManager create() {
        android.content.ClipboardManager clipboardManager = (android.content.ClipboardManager) FakeContext.get().getSystemService("clipboard");
        if (clipboardManager == null) {
            return null;
        }
        return new ClipboardManager(clipboardManager);
    }

    public void addPrimaryClipChangedListener(android.content.ClipboardManager.OnPrimaryClipChangedListener onPrimaryClipChangedListener) {
        this.manager.addPrimaryClipChangedListener(onPrimaryClipChangedListener);
    }

    public CharSequence getText() {
        ClipData primaryClip = this.manager.getPrimaryClip();
        if (primaryClip == null || primaryClip.getItemCount() == 0) {
            return null;
        }
        return primaryClip.getItemAt(0).getText();
    }

    public boolean setText(CharSequence charSequence) {
        this.manager.setPrimaryClip(ClipData.newPlainText(null, charSequence));
        return true;
    }
}
