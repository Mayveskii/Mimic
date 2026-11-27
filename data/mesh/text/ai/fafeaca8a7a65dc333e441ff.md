# Slot: fafeaca8a7a65dc333e441ff
## Domain
ai

## Invariant
ops.c

## Context
    if (fd < 0) return ERR_EXEC_FAIL;
    size_t dlen = strlen(data);
    if (write(fd, data, dlen) != (ssize_t)dlen) {
        close(fd); unlink(tmpfile); return ERR_EXEC_FAIL;
    }
    close(fd);

    char* argv[] = {"git", "hash-object", "-w", tmpfile, NULL};
    int rc = execve_cmd(packet, "git", argv, NULL);
    unlink(tmpfile);

    /* Strip trailing newline from hash-object output */
    if (packet->result_len > 0 && packet->result[packet->result_len - 1] == '\n') {
        packet->result[packet->result_len - 1] = '\0';
        packet->result_len--;
    }
    return rc;
}

static int exec_mesh_load(OpPacketEx* packet) {
    const char* sha = arg_value_string(packet, "sha");
    if (!sha) return ERR_BAD_ARGS;
    char* argv[] = {"git", "cat-file", "-p", (char*)sha, NULL};
    return execve_cmd(packet, "git", argv, NULL);
}

static int exec_compress_gzip(OpPacketEx* packet) {
    const char* data = arg_value_string(packet, "data");
    if (!data) return ERR_BAD_ARGS;
    char* argv[] = {"gzip", "-c", NULL};
    return execve_cmd(packet, "gzip", argv, NULL);
}

static int exec_decompress_gzip(OpPacketEx* packet) {
    const char* data = arg_value_string(packet, "data");

## Embedding
AP4AAAAAAgAC/gH+Af8AAAEAAP4AAAD+AgAAAAAAAAAAAAAAAPwA/wAACAAAAAH+AP8AAAH+AP8AAAEAAP8A/QAAAAAAAAIAAAAAAAD9AAAB/AAAAAAEAAAAAQABAAAAAAACAAAAAP8CAAAAAP4AAAD+AAAAAAEAAAAC/QAAAP8BAAAAAAAAAAEABAAAAAIAAAAAAAAAAAACAAD6AgAB/gIAAAAA/gD+AAAA/gL+AAAAAAAAAQABAAD9AQAB/wH+AAAB/gAAAQAFAAL+AP4CAAL9AQACAAAAAgACAAIAAAAAAAD+AAAAAAAAAP4B/gAAAP0AAAAAAP4BAAEAAgACAAAAA/0A/gYAAP4AAAUAAAACAAIAAAAA/wEABAAA/QD/AP4G/gD+AAAAAAD+AgAA/QIAAQABAAL/AAAAAAAAAgABAAD+AAAC+AD+AAAA/wEAA/8BAAAAAv4AAAAAAgABAAAAAP4YAAQAAf8AAAIAAgAAAAAAAgACAA0AAv4A/wD/

## Metadata
- source: /tmp/opencode/domain_ai/git_source/ops.c
- weight: 1.00

