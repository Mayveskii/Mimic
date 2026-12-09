# Slot: dbd077ec8bc8c2c4bb23da3c
## Domain
core

## Invariant
pattern_op.c

## Context
        const char* quote = strchr(colon, '"');
        if (!quote) break;
        quote++;
        const char* end = strchr(quote, '"');
        if (!end) break;
        int len = (int)(end - quote);
        if (len > 0 && len < 64) {
            out[count] = malloc(len + 1);
            strncpy(out[count], quote, len);
            out[count][len] = '\0';
            count++;
        }
        p = end + 1;
    }
    return count;
}


/* Extract a single "key":"value" pair from a JSON-like string starting at *pp.
 * Returns malloc'd value string, advances *pp past the closing quote.
 * Handles escaped quotes inside strings. Returns NULL if not found/malformed. */
static char* extract_json_string(const char** pp) {
    const char* p = *pp;
    /* Skip whitespace */
    while (*p == ' ' || *p == '\t' || *p == '\n' || *p == '\r') p++;
    if (*p != '"') return NULL;
    p++; /* skip opening quote */
    
    size_t cap = 512;
    char* buf = malloc(cap);
    if (!buf) return NULL;
    size_t len = 0;
    
    while (*p && *p != '"' && len < cap - 1) {
        if (*p == '\\' && *(p+1)) {
            /* Escaped character */
            p++;
            if (*p == 'n') buf[len++] = '\n';

## Embedding
AAAAAAAAAPwAAAD7AAAAAAIAAP4AAAD+AAAAAAAAAv4AAAD+AAAAAAAAAwAAAAAAAAAAAAAAAAAAAAEAAAAAAAAAAv4AAAAABQAAAAAAAAAFAAD+AAAAAAAAAAAAAAAAAAAAAAAAAAACAAAABQAAAAAAAAAAAAAAAAACAAAAAAAAAAAAAgAA/gAABgAAAAAAAAAAAAAAAAAA/gUAAAACAAAAAAAAAAAAAgAAAAAAAAAAAAAAAP4AAAAAAAAAAAD+AAAEAAAAAAAAAAD+AAAA/QAAAAACAAAAAAAA+gAAAP4A+wAAAAAAAAAAAAABAAD/Av4AAAIAAQAAAAAAAAAAAAAAAv4AAAYAAP4AAAYAAAAAAAAAAAAAAAAAAAAA/AAAAgAAAAAAAQAAAAYAAAAA/wAABQAAAAAAAAAAAAEAAAAAAAAAAP4AAAAAAAAAAAQAAgAAAAAAAvsEAAAAAAAJAAAAAAAYAAIAAAAAAAH7AAAA/wAAAAACAAIAAAAA/gAA

## Metadata
- source: core/pattern_op.c
- weight: 1.00

