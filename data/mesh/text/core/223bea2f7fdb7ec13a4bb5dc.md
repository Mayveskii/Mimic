# Slot: 223bea2f7fdb7ec13a4bb5dc
## Domain
core

## Invariant
ops.c

## Context
    char* content = (char*)malloc(1024 * 1024); /* 1MB max file size for editing */
    if (!content) {
        close(fd);
        return ERR_EXEC_FAIL;
    }
    
    size_t total = 0;
    ssize_t n;
    while ((n = read(fd, content + total, 1024 * 1024 - total - 1)) > 0) {
        total += (size_t)n;
    }
    close(fd);
    content[total] = '\0';
    
    /* Find oldString */
    char* pos = strstr(content, oldString);
    if (!pos) {
        free(content);
        snprintf(packet->result, sizeof(packet->result), "error: oldString not found in %s", path);
        packet->result_len = strlen(packet->result);
        return ERR_EXEC_FAIL;
    }
    
    /* Build new content */
    size_t oldLen = strlen(oldString);
    size_t newLen = strlen(newString);
    size_t newTotal = total - oldLen + newLen;
    
    if (newTotal >= 1024 * 1024) {
        free(content);
        snprintf(packet->result, sizeof(packet->result), "error: result too large");
        packet->result_len = strlen(packet->result);
        return ERR_EXEC_FAIL;
    }
    
    char* newContent = (char*)malloc(newTotal + 1);
    if (!newContent) {
        free(content);
        return ERR_EXEC_FAIL;
    }
    

## Embedding
AP8AAAAAAP0A/wD/AAAA/wD/APwA/wD/AQAAAAD/APoDAAD/Av8AAAAAAwADAAD/AAAAAAD/AP8AAAAAAQAC/wAABAAA/gEAAAAAAAH/AAAF/AAAAAACAAAAAwAAAAD/AwAC/wAAAAABAAAAAP0BAAD/AAAAAAAAAAAC/wD+AQAAAAAAAQAAAAAAAwAAAAT/AgAAAAAAAAAAAAH8AQAB/wEAAAAA/wD+AAAA/wH5AAAA/gAAAAAAAAD/AAAAAAH/AAAA/gAAAP8BAAD9AP8AAAEAAAAE/wAABAAA/gEAAAAAAAD+AP8AAAD/AAAA/wIAAP0AAAD/AP8AAAH9AQACAAAAAgAA/QMAAP8AAAEAAAABAAEAAAAAAAH+BAAA/AAAAP8A/wD/APsAAAAAAQAA/wL/A/wAAAIAAAAAAAAAAP8DAA39BQAB/AAAAAAAAAMAAgAA/gAAAP8AAAAABAACAAAAAP8YAAIAAPwA/QIAAgACAAAAAQABAAUAAf8A/gAA

## Metadata
- source: core/ops.c
- weight: 1.00

