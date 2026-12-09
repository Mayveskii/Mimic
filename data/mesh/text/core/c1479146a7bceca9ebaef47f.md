# Slot: c1479146a7bceca9ebaef47f
## Domain
core

## Invariant
ops.c

## Context
static int exec_sys_file_exists(OpPacketEx* packet) {
    const char* path = arg_value_string(packet, "path");
    if (!path) return ERR_BAD_ARGS;
    struct stat st;
    bool exists = (stat(path, &st) == 0);
    snprintf(packet->result, sizeof(packet->result), "exists: %s", exists ? "true" : "false");
    packet->result_len = strlen(packet->result);
    return ERR_OK;
}

/* New convenience tool: read file by path (no fd needed) */
static int exec_sys_file_read(OpPacketEx* packet) {
    const char* path = arg_value_string(packet, "path");
    int64_t limit = arg_value_int(packet, "limit", 0);
    int64_t offset = arg_value_int(packet, "offset", 0);
    if (!path) return ERR_BAD_ARGS;
    
    int fd = open(path, O_RDONLY);
    if (fd < 0) {
        snprintf(packet->result, sizeof(packet->result), "error: cannot open %s", path);
        packet->result_len = strlen(packet->result);
        return ERR_EXEC_FAIL;
    }
    
    if (offset > 0) {
        lseek(fd, (off_t)offset, SEEK_SET);
    }
    
    size_t buf_size = sizeof(packet->result) - 1;
    if (limit > 0 && (size_t)limit < buf_size) {
        buf_size = (size_t)limit;
    }
    

## Embedding
AAAFAAH/AP8H/wD/AAAAAAIAAAAA/wD/Af8AAAH+AP0E/wAAAQAA+gD/Af8BAAEAAAAA/gAAAAAAAAD6AP0C/wD/AAAAAAH/AAAA+wEAAAAD/gD/AP8BAAIABQAA/wAAAAACAAD/AAABAAH+AP4A/wAAAP4AAAIAAf8IAAEAAAACAAAAAgAAAAD/DgAAAAEAAfwAAAEAAAAA/QD7APsDAAMAAAAA+gH/AgAC/wH9BP8AAAAAAgAIAAD/AP8A/gD+AwAN/wEAAQAFAAD5AP8AAAEAAQABAAAAAgABAAH7AAAFAAD/AP8A/wEAAAABAAD/Af8A/wAAAv8BAAD+Bv8D/wAAAf0A/wIAAP8B/gAAAQAAAAH/Af4B+gD9AQAA/AAAAP4A/gD/AAAAAAL/Af8B/AH8Af4BAAD+AAAAAAH/AAABAAEAAQAB/wEAAQABAAEABAAAAAAABP8AAAD/Af8E/gH/AP8Y/wQAAv8AAAAAAf8CAAD/AQAA/wIAA/8A/wEA

## Metadata
- source: core/ops.c
- weight: 1.00

