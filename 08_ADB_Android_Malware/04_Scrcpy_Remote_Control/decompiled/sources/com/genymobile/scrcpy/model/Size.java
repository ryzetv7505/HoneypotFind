package com.genymobile.scrcpy.model;

import android.graphics.Rect;
import android.media.MediaCodecInfo;
import android.util.Range;
import com.genymobile.scrcpy.util.BinarySearch;
import com.genymobile.scrcpy.util.Ln;
import com.genymobile.scrcpy.video.VideoConstraints;
import java.util.Objects;
import java.util.function.Predicate;

/* JADX INFO: loaded from: classes.dex */
public final class Size {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private final int height;
    private final int width;

    public Size(int i, int i2) {
        this.width = i;
        this.height = i2;
    }

    private static int align(int i, int i2) {
        return (i / i2) * i2;
    }

    private static int alignUp(int i, int i2) {
        return (((i + i2) - 1) / i2) * i2;
    }

    public Size align(int i) {
        int iAlign = align(this.width, i);
        int iAlign2 = align(this.height, i);
        return (iAlign == this.width && iAlign2 == this.height) ? this : new Size(iAlign, iAlign2);
    }

    public Size constrain(VideoConstraints videoConstraints) {
        return constrain(videoConstraints, true);
    }

    public Size constrain(VideoConstraints videoConstraints, boolean z) {
        int iAlign;
        int i;
        int i2;
        int iMin;
        int maxSize = videoConstraints.getMaxSize();
        final int alignment = videoConstraints.getAlignment();
        final MediaCodecInfo.VideoCapabilities encoderCapabilities = videoConstraints.getEncoderCapabilities();
        if (encoderCapabilities == null) {
            if (maxSize <= 0 || ((i2 = this.width) <= maxSize && this.height <= maxSize)) {
                maxSize = this.width;
                i = this.height;
            } else {
                if (z) {
                    int i3 = this.height;
                    if (i2 > i3) {
                        i = (i3 * maxSize) / i2;
                    } else {
                        iMin = (i2 * maxSize) / i3;
                    }
                } else {
                    iMin = Math.min(i2, maxSize);
                    maxSize = Math.min(this.height, maxSize);
                }
                int i4 = maxSize;
                maxSize = iMin;
                i = i4;
            }
            return new Size(Math.max(align(maxSize, alignment), alignment), Math.max(align(i, alignment), alignment));
        }
        int i5 = this.width;
        int i6 = this.height;
        boolean z2 = i5 >= i6;
        final int i7 = z2 ? i5 : i6;
        if (z2) {
            i5 = i6;
        }
        Range<Integer> supportedWidths = z2 ? encoderCapabilities.getSupportedWidths() : encoderCapabilities.getSupportedHeights();
        int iIntValue = ((Integer) supportedWidths.getLower()).intValue();
        int iIntValue2 = ((Integer) supportedWidths.getUpper()).intValue();
        if (iIntValue2 > i7) {
            iIntValue2 = i7;
        }
        if (maxSize > 0 && iIntValue2 > maxSize) {
            iIntValue2 = maxSize;
        }
        int i8 = ((iIntValue + alignment) - 1) / alignment;
        int i9 = iIntValue2 / alignment;
        int iFindHighestTrue = BinarySearch.findHighestTrue(i8, i9, new Predicate() { // from class: com.genymobile.scrcpy.model.Size$$ExternalSyntheticLambda0
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return this.f$0.m33lambda$constrain$0$comgenymobilescrcpymodelSize(alignment, i7, encoderCapabilities, (Integer) obj);
            }
        });
        if (iFindHighestTrue < i8) {
            Ln.d("No matching size found, ignore encoder size validation");
        } else {
            i9 = iFindHighestTrue;
        }
        int iAlign2 = i9 * alignment;
        if (z) {
            iAlign = align((i5 * iAlign2) / i7, alignment);
        } else {
            int iIntValue3 = ((Integer) (z2 ? encoderCapabilities.getSupportedHeightsFor(iAlign2) : encoderCapabilities.getSupportedWidthsFor(iAlign2)).getUpper()).intValue();
            if (iIntValue3 <= i5) {
                i5 = iIntValue3;
            }
            if (maxSize > 0 && i5 > maxSize) {
                i5 = maxSize;
            }
            iAlign = align(i5, alignment);
            int iIntValue4 = ((Integer) (z2 ? encoderCapabilities.getSupportedWidthsFor(iAlign) : encoderCapabilities.getSupportedHeightsFor(iAlign)).getUpper()).intValue();
            if (iIntValue4 <= i7) {
                i7 = iIntValue4;
            }
            if (maxSize <= 0 || i7 <= maxSize) {
                maxSize = i7;
            }
            iAlign2 = align(maxSize, alignment);
        }
        int iAlignUp = alignUp(iIntValue, alignment);
        if (iAlign2 < iAlignUp) {
            iAlign2 = iAlignUp;
        }
        int iAlignUp2 = alignUp(((Integer) (z2 ? encoderCapabilities.getSupportedHeights() : encoderCapabilities.getSupportedWidths()).getLower()).intValue(), alignment);
        if (iAlign < iAlignUp2) {
            iAlign = iAlignUp2;
        }
        int i10 = z2 ? iAlign2 : iAlign;
        if (z2) {
            iAlign2 = iAlign;
        }
        return new Size(i10, iAlign2);
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            Size size = (Size) obj;
            if (this.width == size.width && this.height == size.height) {
                return true;
            }
        }
        return false;
    }

    public int getHeight() {
        return this.height;
    }

    public int getMax() {
        return Math.max(this.width, this.height);
    }

    public int getWidth() {
        return this.width;
    }

    public int hashCode() {
        return Objects.hash(Integer.valueOf(this.width), Integer.valueOf(this.height));
    }

    /* JADX INFO: renamed from: lambda$constrain$0$com-genymobile-scrcpy-model-Size, reason: not valid java name */
    /* synthetic */ boolean m33lambda$constrain$0$comgenymobilescrcpymodelSize(int i, int i2, MediaCodecInfo.VideoCapabilities videoCapabilities, Integer num) {
        int iIntValue = num.intValue() * i;
        return videoCapabilities.isSizeSupported(align((this.width * iIntValue) / i2, i), align((this.height * iIntValue) / i2, i));
    }

    public Size rotate() {
        return new Size(this.height, this.width);
    }

    public Rect toRect() {
        return new Rect(0, 0, this.width, this.height);
    }

    public String toString() {
        return this.width + "x" + this.height;
    }
}
