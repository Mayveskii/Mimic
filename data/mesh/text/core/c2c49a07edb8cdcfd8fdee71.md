# Slot: c2c49a07edb8cdcfd8fdee71
## Domain
core

## Invariant
allstartz.c

## Context
        if ((float)wsim < min_cosine) continue;

        const uint8_t* slot = slot_array + (size_t)sidx * MIMIC_SLOT_STRIDE;
        uint32_t off = az_be32(slot + MIMIC_SLOT_OFF_POS);
        uint32_t len = az_be32(slot + MIMIC_SLOT_LEN_POS);
        float sugar = mnt->runtime_sugar ? mnt->runtime_sugar[sidx] : 0.0f;

        float combined = (float)wsim + sugar;          /* similarity + reinforcement */
        int32_t raw_bias = (int32_t)lrintf(combined * 18.0f);
        if (raw_bias > 64) raw_bias = 64;
        if (raw_bias < 0)  raw_bias = 0;

        BrainCandidate* c = &out_candidates[written++];
        memset(c, 0, sizeof(*c));
        c->sort_key    = az_pack_sort_key((sugar > 0.05f) ? 2u : 1u, combined) |
                         (uint32_t)(off & 0xFFFFFFu);
        c->token_id    = -1;                            /* unmapped slot */
        c->slot_idx    = sidx;
        c->raw_score   = (float)wsim;
        c->sugar_boost = sugar;
        c->bias_int8   = (int8_t)raw_bias;
        c->flags       = (len > 0) ? 2u : 0u;           /* 2 = VERIFIED (has payload) */
        if (written >= max_candidates) break;
    }
    if (out_count) *out_count = written;
    return ERR_OK;

## Embedding
Av8AAAEAAPgB/gAAAAAAAAEAAPkAAAD7AQAAAAD/APsB/AAAAAAC/AH/AgABAAD+AgAAAAH8AP8AAAAAAAAA/QP/AgAEAAAAAQAAAAMAAPsC/wEAAAAAAAAAAP0AAAAABQAAAAD9AQAAAAMAAPwAAAEAAAAAAAAAAAAC/wEAAAAC/gAAAAAAAAAAAgABAAD/Af0BAAH/AP4A/wD/Af4GAAD+AAAA/wAAAf8CAAD6AP4AAAEABQAAAAD/AAAAAAIAAAADAAD/AwAJ/gD9Af8E/wAAAP4B/gD/AQABAAH/AAAD/wL/AP8AAAAAAP0AAAAAAPEA/wMAAvoB/wD7AP4BAAAAAP8A/gL9AQAE/AQAAPwAAAAAAAAAAAEAAQABAAD3AAAB/wAAAQAA/gf/AAAB/gEAAQAA/wIAAP0CAAH/AAAA/wH5AAAAAAAAAP4AAAH+BP8AAAAAAQAAAAMAAQAL/wIAAAAY/wEAAgAAAAn/BAAAAAAAAAABAAAAAP8CAAL9

## Metadata
- source: core/allstartz.c
- weight: 1.50

