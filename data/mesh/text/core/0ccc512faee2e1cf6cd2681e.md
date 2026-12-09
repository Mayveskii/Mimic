# Slot: 0ccc512faee2e1cf6cd2681e
## Domain
core

## Invariant
embed_op.c

## Context
                    embed_vote(acc, gram, gn);
                }
            }
            n = 0;
        }
        if (c == '\0') break;
    }
}

/* Encode int8[384] as base64 into out (capacity >= 513). */
static void embed_base64(const int8_t v[EMBED_DIM], char* out, size_t cap) {
    static const char b64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    size_t o = 0;
    for (int i = 0; i < EMBED_DIM && o + 4 < cap; i += 3) {
        uint8_t b0 = (uint8_t)v[i];
        uint8_t b1 = (i + 1 < EMBED_DIM) ? (uint8_t)v[i + 1] : 0;
        uint8_t b2 = (i + 2 < EMBED_DIM) ? (uint8_t)v[i + 2] : 0;
        out[o++] = b64[b0 >> 2];
        out[o++] = b64[((b0 & 0x03) << 4) | (b1 >> 4)];
        out[o++] = (i + 1 < EMBED_DIM) ? b64[((b1 & 0x0F) << 2) | (b2 >> 6)] : '=';
        out[o++] = (i + 2 < EMBED_DIM) ? b64[b2 & 0x3F] : '=';
    }
    out[o] = '\0';
}

/* ============================================================================
 * Batch + scan (memory and heavy loops — C)
 *
 * slots_layout: a single mmap region. Each slot: 384 bytes of int8 vector,
 * then 4 bytes offset and 4 bytes len (text sits right after all slots).

## Embedding
A/4AAAAAAf4B/wIAAPwB/wAAAP8AAAD/AAAA/wAAAv0AAAD+AQAA/wAAAAAAAAEAAAAA/wAAAAACAAAAAAAAAAAAAP8BAAD/AP8A/QMAAAAC/AMAAP8AAAD/AAAAAAMAAQAAAAD9AAAB/gAAAAADAAAAAAABAAAAAP8B/gAAAAAAAAAAAAAA/gAAAgAAAAH9AAADAAAAAQAA/wAAAAADAAAAAP0AAAAAAQAAAAH/AAAA/wAAAf8AAAIAAP8AAAEAAAADAAMAAAAC/QD/AP4AAAAAAP8BAAAAAgAAAAH+AP4A/gL/AP4AAAAAAAAEAAAAAv4AAAEAAPwAAAAAAAABAAIAAAAAAAL/AP8BAAAAAAABAAAAAP8A/wD/AgACAAAAAAABAAD+AAAAAAAAAP4B/gAAAf8AAAEAAAAB/wAAAAAAAAD/AP8AAAD+AAACAAMAAQACAAEAAgABAAAAAAAE/QH/AgAYAAL+AP0AAAAAAfwAAAAAAAAAAAIAAAAA/wAA

## Metadata
- source: core/embed_op.c
- weight: 1.50

