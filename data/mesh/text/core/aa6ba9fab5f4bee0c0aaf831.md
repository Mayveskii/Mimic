# Slot: aa6ba9fab5f4bee0c0aaf831
## Domain
core

## Invariant
ops.c

## Context
    if (!s) return ERR_EXEC_FAIL;
    FILE* d = fopen(dst, "wb");
    if (!d) { fclose(s); return ERR_EXEC_FAIL; }

    char buf[8192];
    size_t n;
    while ((n = fread(buf, 1, sizeof(buf), s)) > 0) {
        if (fwrite(buf, 1, n, d) != n) {
            fclose(s); fclose(d);
            return ERR_EXEC_FAIL;
        }
    }
    fclose(s);
    fclose(d);
    return ERR_OK;
}

static int exec_sys_file_move(OpPacketEx* packet) {
    const char* src = arg_value_string(packet, "src");
    const char* dst = arg_value_string(packet, "dst");
    if (!src || !dst) return ERR_BAD_ARGS;
    if (rename(src, dst) != 0) {
        /* Fallback to copy+delete */
        int r = exec_sys_file_copy(packet);
        if (r != ERR_OK) return r;
        if (unlink(src) != 0) return ERR_EXEC_FAIL;
    }
    return ERR_OK;
}

static int exec_sys_file_delete(OpPacketEx* packet) {
    const char* path = arg_value_string(packet, "path");
    if (!path) return ERR_BAD_ARGS;
    if (unlink(path) != 0) return ERR_EXEC_FAIL;
    return ERR_OK;
}

static int exec_sys_chmod(OpPacketEx* packet) {
    const char* path = arg_value_string(packet, "path");
    int64_t mode = arg_value_int(packet, "mode", 0);

## Embedding
Af4AAAAAAAAA/QD9AQAAAAAAAP0A/wD/AgAAAAL/AAAAAAD/AAAAAAAABQAAAAD/AAAA/wD+AP8AAAAAAAAA/QAAAQAA/wIAAAAAAAAAAAAB/AAAAAAEAAAAAAAAAAD/AQAKAAAAAAACAAAAAP4AAAD+AP0AAAAAAAAB/gAAAAAAAAMAAAAAAAAAAQAAAAIAAAAAAAAAAAAAAAH7AgAA/gL/AAAA/gH9AP8A/gL/AAAE/AAAAQAAAAD+AAACAAH+AAAF/gAAAAAC/wAAAP8AAAH/AAAB/wAAAwAAAAL/AAAAAAD/AP8AAAD9AAAA/gAAAf4AAAAAAPwAAAEAAv8CAAAAAQAA/wgAAf4AAAAAAQABAAIAAAAAAAAAAwAC/gAAAP0AAAD/AAAAAAEAAgAA/gIAAQAAAAIAAAAAAAAAAP8BAAL+AP8DAAAAAAAAAAIAAwAAAAAAAP4AAAAAAgAAAAAAAAAYAAAAAQAAAAEAAQAA/wEAAQABAAf/Av4B/wD/

## Metadata
- source: core/ops.c
- weight: 1.00

