# Slot: ede6cba0be683621d619ffee
## Domain
core

## Invariant
pattern_op.c

## Context
    int tlen = sp ? (int)(sp - a) : (int)strlen(a);
    if (tlen > 63) tlen = 63;
    memcpy(tool, a, tlen);
    tool[tlen] = '\0';
    snprintf(out_buf, out_size,
        "{\"tool\":\"%s\",\"parsed\":true,\"note\":\"Action parsed from TextSlot.Actions; "
        "native op dispatch available via future EXECUTE_PATTERN v2\"}", tool);
    return ERR_OK;
}

static int parse_json_string_array(const char* json, char** out_cmds, int max_cmds) {
    int count = 0;
    const char* p = json;
    while (*p && count < max_cmds) {
        while (*p && *p != '"') p++;
        if (!*p) break;
        p++;
        const char* start = p;
        while (*p && *p != '"') p++;
        if (!*p) break;
        int len = p - start;
        if (len > 0 && len < 1024) {
            out_cmds[count] = malloc(len + 1);
            if (out_cmds[count]) {
                strncpy(out_cmds[count], start, len);
                out_cmds[count][len] = '\0';
                count++;
            }
        }
        p++;
        while (*p && *p != ',' && *p != ']') p++;
    }
    return count;
}

static int exec_shell_capture(const char* cmd, char* out_buf, size_t out_size) {
    FILE* fp = popen(cmd, "r");

## Embedding
Av0AAAAAAAAA/wAAAAABAAIAAAAAAAAAAAAAAAEAAPsAAAEAAwAA/gAABgABAAAAAP4KAAH/AAAAAAIAAAAA/wAAAAABAAIAAP4CAAIABAAC/wD9AAAA/gAAAQAA+wAAAAACAAMAAAAAAAAAAP8AAAAAAAAAAAAAAAAC/wAAAQAAAAEAAf8AAAH/CgAAAAEAAPwAAAEAAAAC/wAAAAAEAAEAAP4AAAD+AQAAAAMAAQABAAAAAwAAAAAAAQAB/QEAAAAD/QD/AAACAAEAAAABAAAAAgAA/gAAAf8AAAD+AP4A/QAAAAAAAAAAAAAC/wAAAPwAAAH+B/8AAAD/AQAD/wAAAP4AAAMAAAAB/gb+AAAAAAIAAAAA/wAAAQAA/QD+AP8AAAD+AAAFAAL+AAAB/gD/AgAAAAAAAAAAAAAAAAAAAAAAAAAB+gAAAQAAAAAAAAAAAAAAAAAAAAAAAQAJAAAAAPwY/gEAAgAAAAEAAv8B/wD/AAAAAAAAAQAA/wAA

## Metadata
- source: core/pattern_op.c
- weight: 1.00

