// Export Ghidra's discovered function bodies for a PSP executable.
// @category PSP

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.InstructionIterator;
import java.io.BufferedWriter;
import java.nio.file.Files;
import java.nio.file.Path;

public class ExportFunctionSizes extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("Expected output CSV path");
        }

        int count = 0;
        try (BufferedWriter output = Files.newBufferedWriter(Path.of(args[0]))) {
            output.write("address,name,body_bytes,instructions,psp_import_stub,thunk\n");
            var memory = currentProgram.getMemory();
            var executable = memory.getExecuteSet();
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext()) {
                monitor.checkCancelled();
                var function = functions.next();
                var entry = function.getEntryPoint();
                var body = function.getBody();
                if (!executable.contains(entry)) {
                    continue;
                }

                long instructions = 0;
                InstructionIterator listing = currentProgram.getListing().getInstructions(body, true);
                while (listing.hasNext()) {
                    listing.next();
                    instructions++;
                }

                String name = function.getName().replace("\"", "\"\"");
                boolean importStub = memory.getBlock(entry).getName().startsWith(".sceStub.text");
                output.write(entry + ",\"" + name + "\"," + body.getNumAddresses()
                    + "," + instructions + "," + importStub + "," + function.isThunk() + "\n");
                count++;
            }
        }
        println("Exported " + count + " functions at image base " + currentProgram.getImageBase());
    }
}
