package com.genymobile.scrcpy.util;

import android.graphics.Rect;
import android.hardware.camera2.CameraAccessException;
import android.hardware.camera2.CameraCharacteristics;
import android.hardware.camera2.CameraManager;
import android.hardware.camera2.params.StreamConfigurationMap;
import android.media.MediaCodec;
import android.media.MediaCodecInfo;
import android.media.MediaCodecList;
import android.os.Build;
import android.util.Range;
import android.util.Size;
import com.genymobile.scrcpy.audio.AudioCodec;
import com.genymobile.scrcpy.device.Device;
import com.genymobile.scrcpy.display.DisplayInfo;
import com.genymobile.scrcpy.model.Codec;
import com.genymobile.scrcpy.model.DeviceApp;
import com.genymobile.scrcpy.video.VideoCodec;
import com.genymobile.scrcpy.wrappers.DisplayManager;
import com.genymobile.scrcpy.wrappers.ServiceManager;
import java.text.DecimalFormat;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.Objects;
import java.util.TreeSet;

/* JADX INFO: loaded from: classes.dex */
public final class LogUtils {
    private LogUtils() {
    }

    public static String buildAppListMessage() {
        return buildAppListMessage("List of apps:", Device.listApps());
    }

    public static String buildAppListMessage(String str, List<DeviceApp> list) {
        StringBuilder sb = new StringBuilder(str);
        Collections.sort(list, new Comparator() { // from class: com.genymobile.scrcpy.util.LogUtils$$ExternalSyntheticLambda7
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return LogUtils.lambda$buildAppListMessage$0((DeviceApp) obj, (DeviceApp) obj2);
            }
        });
        for (DeviceApp deviceApp : list) {
            String name = deviceApp.getName();
            int length = 30 - name.length();
            sb.append("\n ");
            if (deviceApp.isSystem()) {
                sb.append("* ");
            } else {
                sb.append("- ");
            }
            sb.append(name);
            if (length > 0) {
                sb.append(String.format("%" + length + "s", " "));
            } else {
                sb.append("\n   ");
                sb.append(String.format("%30s", " "));
            }
            sb.append(" ");
            sb.append(deviceApp.getPackageName());
        }
        return sb.toString();
    }

    public static String buildAudioEncoderListMessage() {
        return buildEncoderListMessage("audio", AudioCodec.values());
    }

    public static String buildCameraListMessage(boolean z) {
        StringBuilder sb = new StringBuilder("List of cameras:");
        CameraManager cameraManager = ServiceManager.getCameraManager();
        try {
            String[] cameraIdList = cameraManager.getCameraIdList();
            if (cameraIdList.length == 0) {
                sb.append("\n    (none)");
            } else {
                for (String str : cameraIdList) {
                    CameraCharacteristics cameraCharacteristics = cameraManager.getCameraCharacteristics(str);
                    if (isCameraBackwardCompatible(cameraCharacteristics)) {
                        sb.append("\n    --camera-id=");
                        sb.append(str);
                        int iIntValue = ((Integer) cameraCharacteristics.get(CameraCharacteristics.LENS_FACING)).intValue();
                        sb.append("    (");
                        sb.append(getCameraFacingName(iIntValue));
                        sb.append(", ");
                        Rect rect = (Rect) cameraCharacteristics.get(CameraCharacteristics.SENSOR_INFO_ACTIVE_ARRAY_SIZE);
                        sb.append(rect.width());
                        sb.append("x");
                        sb.append(rect.height());
                        try {
                            Range[] rangeArr = (Range[]) cameraCharacteristics.get(CameraCharacteristics.CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES);
                            if (rangeArr != null) {
                                String formattedUniqueSet = getFormattedUniqueSet(rangeArr);
                                sb.append(", fps=");
                                sb.append(formattedUniqueSet);
                            }
                        } catch (Exception e) {
                            Ln.w("Could not get available frame rates for camera " + str, e);
                        }
                        if (Build.VERSION.SDK_INT >= 30) {
                            try {
                                Range range = (Range) cameraCharacteristics.get(CameraCharacteristics.CONTROL_ZOOM_RATIO_RANGE);
                                if (range != null) {
                                    String formattedZoomRange = getFormattedZoomRange(range);
                                    sb.append(", zoom-range=");
                                    sb.append(formattedZoomRange);
                                }
                            } catch (Exception e2) {
                                Ln.w("Could not get available zoom ranges for camera " + str, e2);
                            }
                        }
                        sb.append(')');
                        if (z) {
                            StreamConfigurationMap streamConfigurationMap = (StreamConfigurationMap) cameraCharacteristics.get(CameraCharacteristics.SCALER_STREAM_CONFIGURATION_MAP);
                            Size[] outputSizes = streamConfigurationMap.getOutputSizes(MediaCodec.class);
                            if (outputSizes == null || outputSizes.length == 0) {
                                sb.append("\n        (none)");
                            } else {
                                for (Size size : outputSizes) {
                                    sb.append("\n        - ");
                                    sb.append(size.getWidth());
                                    sb.append('x');
                                    sb.append(size.getHeight());
                                }
                            }
                            Size[] highSpeedVideoSizes = streamConfigurationMap.getHighSpeedVideoSizes();
                            if (highSpeedVideoSizes != null && highSpeedVideoSizes.length > 0) {
                                sb.append("\n      High speed capture (--camera-high-speed):");
                                for (Size size2 : highSpeedVideoSizes) {
                                    String formattedUniqueSet2 = getFormattedUniqueSet(streamConfigurationMap.getHighSpeedVideoFpsRanges());
                                    sb.append("\n        - ");
                                    sb.append(size2.getWidth());
                                    sb.append("x");
                                    sb.append(size2.getHeight());
                                    sb.append(" (fps=");
                                    sb.append(formattedUniqueSet2);
                                    sb.append(')');
                                }
                            }
                        }
                    }
                }
            }
        } catch (CameraAccessException unused) {
            sb.append("\n    (access denied)");
        }
        return sb.toString();
    }

    public static String buildDisplayListMessage() {
        StringBuilder sb = new StringBuilder("List of displays:");
        DisplayManager displayManager = ServiceManager.getDisplayManager();
        int[] displayIds = displayManager.getDisplayIds();
        if (displayIds == null || displayIds.length == 0) {
            sb.append("\n    (none)");
        } else {
            for (int i : displayIds) {
                sb.append("\n    --display-id=");
                sb.append(i);
                sb.append("    (");
                DisplayInfo displayInfo = displayManager.getDisplayInfo(i);
                if (displayInfo != null) {
                    com.genymobile.scrcpy.model.Size size = displayInfo.getSize();
                    sb.append(size.getWidth());
                    sb.append("x");
                    sb.append(size.getHeight());
                } else {
                    sb.append("size unknown");
                }
                sb.append(")");
            }
        }
        return sb.toString();
    }

    private static String buildEncoderListMessage(String str, Codec[] codecArr) {
        StringBuilder sb = new StringBuilder("List of ");
        sb.append(str);
        sb.append(" encoders:");
        MediaCodecList mediaCodecList = new MediaCodecList(0);
        for (Codec codec : codecArr) {
            for (MediaCodecInfo mediaCodecInfo : CodecUtils.getEncoders(mediaCodecList, codec.getMimeType())) {
                int length = sb.length();
                sb.append("\n    --");
                sb.append(str);
                sb.append("-codec=");
                sb.append(codec.getName());
                sb.append(" --");
                sb.append(str);
                sb.append("-encoder=");
                sb.append(mediaCodecInfo.getName());
                if (Build.VERSION.SDK_INT >= 29) {
                    int length2 = sb.length() - length;
                    if (length2 < 70) {
                        sb.append(String.format("%" + (70 - length2) + "s", " "));
                    }
                    sb.append(" (");
                    sb.append(getHwCodecType(mediaCodecInfo));
                    sb.append(')');
                    if (mediaCodecInfo.isVendor()) {
                        sb.append(" [vendor]");
                    }
                    if (mediaCodecInfo.isAlias()) {
                        sb.append(" (alias for ");
                        sb.append(mediaCodecInfo.getCanonicalName());
                        sb.append(')');
                    }
                }
            }
        }
        return sb.toString();
    }

    public static String buildVideoEncoderListMessage() {
        return buildEncoderListMessage("video", VideoCodec.values());
    }

    private static String getCameraFacingName(int i) {
        if (i == 0) {
            return "front";
        }
        if (i != 1) {
            return i != 2 ? "unknown" : "external";
        }
        return "back";
    }

    private static String getFormattedUniqueSet(Range<Integer>[] rangeArr) {
        TreeSet<Integer> treeSet = new TreeSet();
        for (Range<Integer> range : rangeArr) {
            treeSet.add((Integer) range.getUpper());
        }
        StringBuilder sb = new StringBuilder("{");
        boolean z = true;
        for (Integer num : treeSet) {
            if (z) {
                z = false;
            } else {
                sb.append(", ");
            }
            sb.append(num);
        }
        sb.append("}");
        return sb.toString();
    }

    private static String getFormattedZoomRange(Range<Float> range) {
        DecimalFormat decimalFormat = new DecimalFormat("#.##");
        return "[" + decimalFormat.format(range.getLower()) + ", " + decimalFormat.format(range.getUpper()) + "]";
    }

    private static String getHwCodecType(MediaCodecInfo mediaCodecInfo) {
        if (mediaCodecInfo.isSoftwareOnly()) {
            return "sw";
        }
        return mediaCodecInfo.isHardwareAccelerated() ? "hw" : "hybrid";
    }

    private static boolean isCameraBackwardCompatible(CameraCharacteristics cameraCharacteristics) {
        int[] iArr = (int[]) cameraCharacteristics.get(CameraCharacteristics.REQUEST_AVAILABLE_CAPABILITIES);
        if (iArr == null) {
            return false;
        }
        for (int i : iArr) {
            if (i == 0) {
                return true;
            }
        }
        return false;
    }

    static /* synthetic */ int lambda$buildAppListMessage$0(DeviceApp deviceApp, DeviceApp deviceApp2) {
        int i = -Boolean.compare(deviceApp.isSystem(), deviceApp2.isSystem());
        if (i != 0) {
            return i;
        }
        int iCompare = Objects.compare(deviceApp.getName(), deviceApp2.getName(), new Comparator() { // from class: com.genymobile.scrcpy.util.LogUtils$$ExternalSyntheticLambda6
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return ((String) obj).compareTo((String) obj2);
            }
        });
        return iCompare != 0 ? iCompare : Objects.compare(deviceApp.getPackageName(), deviceApp2.getPackageName(), new Comparator() { // from class: com.genymobile.scrcpy.util.LogUtils$$ExternalSyntheticLambda6
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return ((String) obj).compareTo((String) obj2);
            }
        });
    }
}
