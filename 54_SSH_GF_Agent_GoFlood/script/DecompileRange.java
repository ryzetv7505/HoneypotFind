import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class DecompileRange extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File outFile = new File(args[0]);
        String rx = args[1] + "-" + args[2];
        outFile.getParentFile().mkdirs();
        DecompInterface ifc = new DecompInterface();
        ifc.openProgram(currentProgram);
        try (PrintWriter pw = new PrintWriter(new FileWriter(outFile))) {
            pw.println("/*\n * Decompilato con Ghidra " + getGhidraVersion());
            pw.println(" * Programma: " + currentProgram.getName());
            pw.println(" * Architettura: " + currentProgram.getLanguageID());
            pw.println(" * Filtro funzioni: " + rx + "\n */\n");
            FunctionIterator funcs = currentProgram.getFunctionManager().getFunctions(true);
            int n = 0, tot = 0;
            while (funcs.hasNext() && !monitor.isCancelled()) {
                Function f = funcs.next(); tot++;
                long ea = f.getEntryPoint().getOffset(); if (ea < Long.parseLong(args[1], 16) || ea > Long.parseLong(args[2], 16)) continue;
                DecompileResults r = ifc.decompileFunction(f, 20, monitor);
                if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                    pw.println("// ---- " + f.getName() + " @ " + f.getEntryPoint() + " ----");
                    pw.println(r.getDecompiledFunction().getC());
                    n++;
                }
            }
            println("Esportate " + n + " di " + tot + " funzioni");
        } finally { ifc.dispose(); }
    }
}
