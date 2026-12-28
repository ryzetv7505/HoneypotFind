package f;

import java.nio.charset.Charset;

/* JADX INFO: loaded from: classes.dex */
public abstract class a {

    /* JADX INFO: renamed from: a, reason: collision with root package name */
    public static final Charset f8a;

    static {
        Charset charsetForName = Charset.forName("UTF-8");
        e.a.a(charsetForName, "forName(...)");
        f8a = charsetForName;
        e.a.a(Charset.forName("UTF-16"), "forName(...)");
        e.a.a(Charset.forName("UTF-16BE"), "forName(...)");
        e.a.a(Charset.forName("UTF-16LE"), "forName(...)");
        e.a.a(Charset.forName("US-ASCII"), "forName(...)");
        e.a.a(Charset.forName("ISO-8859-1"), "forName(...)");
    }
}
