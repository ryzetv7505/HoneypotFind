package com.genymobile.scrcpy.display;

import com.genymobile.scrcpy.model.Size;
import java.util.Objects;

/* JADX INFO: loaded from: classes.dex */
public final class DisplayProperties {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private int rotation;
    private Size size;

    public DisplayProperties(Size size, int i) {
        this.size = size;
        this.rotation = i;
    }

    public boolean equals(Object obj) {
        if (obj != null && getClass() == obj.getClass()) {
            DisplayProperties displayProperties = (DisplayProperties) obj;
            if (this.rotation == displayProperties.rotation && Objects.equals(this.size, displayProperties.size)) {
                return true;
            }
        }
        return false;
    }

    public int getRotation() {
        return this.rotation;
    }

    public Size getSize() {
        return this.size;
    }

    public int hashCode() {
        return Objects.hash(this.size, Integer.valueOf(this.rotation));
    }

    public void setRotation(int i) {
        this.rotation = i;
    }

    public void setSize(Size size) {
        this.size = size;
    }

    public String toString() {
        return this.size + " [rotation=" + this.rotation + "]";
    }
}
