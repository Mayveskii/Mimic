# Slot: 33bd1dac147b7627bfef2ddb
## Domain
ai

## Invariant
ops.c

## Context
    int fd = packet->fd_in >= 0 ? packet->fd_in : arg_value_int(packet, "fd", -1);
    int64_t length = arg_value_int(packet, "length", 0);
    if (fd < 0 || length <= 0) return ERR_BAD_ARGS;
    if (length > (int64_t)sizeof(packet->result) - 1) length = (int64_t)sizeof(packet->result) - 1;
    ssize_t n = read(fd, packet->result, (size_t)length);
    if (n < 0) return ERR_EXEC_FAIL;
    packet->result[n] = 0;
    packet->result_len = (size_t)n;
    return ERR_OK;
}

static int exec_io_write(OpPacketEx* packet) {
    int fd = packet->fd_in >= 0 ? packet->fd_in : arg_value_int(packet, "fd", -1);
    if (fd < 0) return ERR_BAD_ARGS;
    const char* data = arg_value_string(packet, "data");
    if (!data) return ERR_BAD_ARGS;
    size_t len = strlen(data);
    ssize_t written = write(fd, data, len);
    if ((size_t)written != len) return ERR_EXEC_FAIL;
    return ERR_OK;
}

static int exec_io_seek(OpPacketEx* packet) {
    int fd = packet->fd_in >= 0 ? packet->fd_in : arg_value_int(packet, "fd", -1);
    int64_t offset = arg_value_int(packet, "offset", 0);
    int64_t whence = arg_value_int(packet, "whence", 0);
    if (fd < 0) return ERR_BAD_ARGS;

## Embedding
AgAFAAEAAAAA/wD+AAAAAAAAAAAA+gD7AP8AAAL+APsAAAUAAQAA/QAABf4AAAAAAAAAAAAAAAAAAAD4AAACAAAAAAAAAAEAAAAA+wAAAAAC/wAAAP8B/gD7AAAA/wAAAP4GAAAAAAAAAAD+AP4A/gAAAAACAAgAAQAIAAIAAAAAAAAAAfwA/gIADwACAAEAAPsAAAEAAAAAAAL8APsHAAAAAAAA+gEAAAAA/wH8Af8AAAAAAAAAAAAAAAAAAAD+AQAAAAMAAgACAAD7AAAAAAAAAAAAAAAAAgACAAD7AP4FAAAAAP8AAAIAAAABAAAAAPsA/gAAAgACAAAABv8BAAAAAAAA/wQAAP8A/AUAAPwAAAAAAQAA/gAAAQAAAAAAAP4AAAD+AP4AAAAAAf4A+QH7AAADAAD/AgAF/gH/AAACAAIAAAAA9gMAAAABAAAAAgAAAAAAAAAAAAAAAQAG/gD/AAAYAAAAAv8AAAAAAgAA+wAAAAAAAAEAAQAAAAUA

## Metadata
- source: /tmp/opencode/domain_ai/git_source/ops.c
- weight: 1.00

