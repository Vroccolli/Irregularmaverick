// Export Ghidra's loaded PSP text bytes to a local evidence file.
// @category PSP

import ghidra.app.script.GhidraScript;
import java.nio.file.Files;
import java.nio.file.Path;

public class ExportMappedText extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) {
            throw new IllegalArgumentException("Expected output file path");
        }
        var text = currentProgram.getMemory().getBlock(".text");
        if (text == null || !text.isInitialized() || !text.isExecute()) {
            throw new IllegalStateException("Expected an initialized executable .text block");
        }
        var bytes = new byte[Math.toIntExact(text.getSize())];
        if (text.getBytes(text.getStart(), bytes) != bytes.length) {
            throw new IllegalStateException("Short .text read");
        }
        Files.write(Path.of(args[0]), bytes);
        println("Exported " + bytes.length + " bytes at " + text.getStart());
    }
}
