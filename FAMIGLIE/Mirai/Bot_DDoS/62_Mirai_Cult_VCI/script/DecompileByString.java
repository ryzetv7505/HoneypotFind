import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.*;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

public class DecompileByString extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File outFile = new File(args[0]);
        String rx = args[1];
        int depth = Integer.parseInt(args[2]);
        DecompInterface ifc = new DecompInterface();
        ifc.openProgram(currentProgram);
        Set<Function> sel = new LinkedHashSet<>();
        DataIterator it = currentProgram.getListing().getDefinedData(true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Data dd = it.next();
            Object v = dd.getValue();
            if (!(v instanceof String)) continue;
            if (!((String) v).matches(rx)) continue;
            for (Reference r : getReferencesTo(dd.getAddress())) {
                Function f = getFunctionContaining(r.getFromAddress());
                if (f != null) sel.add(f);
            }
        }
        Set<Function> all = new LinkedHashSet<>(sel);
        Set<Function> cur = sel;
        for (int i = 0; i < depth; i++) {
            Set<Function> nxt = new LinkedHashSet<>();
            for (Function f : cur) for (Function c : f.getCalledFunctions(monitor)) if (!all.contains(c) && c.getBody().getNumAddresses() < 6000) nxt.add(c);
            all.addAll(nxt); cur = nxt;
        }
        outFile.getParentFile().mkdirs();
        try (PrintWriter pw = new PrintWriter(new FileWriter(outFile))) {
            pw.println("/*\n * Decompilato con Ghidra " + getGhidraVersion());
            pw.println(" * Programma: " + currentProgram.getName());
            pw.println(" * Architettura: " + currentProgram.getLanguageID());
            pw.println(" * Funzioni che riferiscono stringhe /" + rx + "/ (+ chiamate a profondita " + depth + ")\n */\n");
            int n = 0;
            for (Function f : all) {
                DecompileResults r = ifc.decompileFunction(f, 30, monitor);
                if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                    pw.println("// ---- " + f.getName() + " @ " + f.getEntryPoint() + " ----");
                    pw.println(r.getDecompiledFunction().getC()); n++;
                }
            }
            println("Esportate " + n + " funzioni");
        } finally { ifc.dispose(); }
    }
}
