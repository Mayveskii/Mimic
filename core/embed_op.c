#include "ops.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <ctype.h>
#include <math.h>

/* ============================================================================
 * Local Deterministic Embedding (OP_EMBED_LOCAL = 0xC5)
 *
 * Computes an int8[384] vector from text WITHOUT any HTTP service, model or
 * network. Same algorithm for stored domain slots and for the query, so both
 * live in one vector space and MESH_QUERY can run fully inside RAM.
 *
 * Algorithm (deterministic, no RNG):
 *   - lowercase, split into [a-z0-9_] word runs;
 *   - features: "w:<word>" plus char n-grams of order 2..4 of each word;
 *   - FNV-1a hash each feature; hash & 1 == 0 -> +1 vote at hash%384, else -1;
 *   - accumulate votes, saturate to [-24, +24] as int8 (fixed scale).
 * Same input -> same vector on any machine.
 * ============================================================================ */

#define EMBED_DIM 384
#define EMBED_VOTE_SCALE 24

static uint32_t embed_fnv1a(const char* s, size_t len) {
    uint32_t h = 2166136261u;
    for (size_t i = 0; i < len; i++) {
        h ^= (uint8_t)s[i];
        h *= 16777619u;
    }
    return h;
}

static void embed_vote(int32_t acc[EMBED_DIM], const char* feat, size_t len) {
    uint32_t h = embed_fnv1a(feat, len);
    uint32_t idx = h % EMBED_DIM;
    if (h & 1) acc[idx]--; else acc[idx]++;
}

/* Lowercase copy and word split; feeds words and their char n-grams. */
static void embed_text(int32_t acc[EMBED_DIM], const char* text) {
    size_t len = strlen(text);
    char word[256];
    size_t n = 0;

    for (size_t i = 0; i <= len; i++) {
        char c = text[i];
        int is_alnum = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
                       (c >= '0' && c <= '9') || c == '_';
        if (is_alnum) {
            if (n < sizeof(word) - 1) {
                word[n++] = (char)tolower((unsigned char)c);
            }
            continue;
        }
        if (n > 0) {
            word[n] = '\0';
            /* word unigram feature */
            embed_vote(acc, "w:", 2);
            embed_vote(acc, word, n);
            /* char n-grams 2..4 */
            for (size_t gn = 2; gn <= 4 && gn <= n; gn++) {
                for (size_t s = 0; s + gn <= n; s++) {
                    char gram[8];
                    memcpy(gram, word + s, gn);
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
 *   [ vec0(384) | off0(4) | len0(4) ] [ vec1 ... ] ... [ texts... ]
 * stride = EMBED_DIM + 8.
 *
 * embed_batch_int8: N texts (separator '\n' inside the input buffer,
 * lengths in lens[n]) -> N vectors into out[n*EMBED_DIM] in one pass, with
 * no separate calls and no allocations inside the loop.
 * ============================================================================ */

#define SLOT_STRIDE (EMBED_DIM + 16) /* 400: vec384 + off4 + len4 + weight8 */

void embed_batch_int8(const char* bufs[], const size_t lens[], int n,
                      int8_t* out) {
    for (int k = 0; k < n; k++) {
        int32_t acc[EMBED_DIM] = {0};
        /* local copy of the chunk (no strcpy inside the loop; the bound is known) */
        size_t len = lens[k];
        const char* t = bufs[k];
        char word[256]; size_t nw = 0;
        for (size_t i = 0; i <= len; i++) {
            char c = (i < len) ? t[i] : '\0';
            int is_alnum = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
                           (c >= '0' && c <= '9') || c == '_';
            if (is_alnum) {
                if (nw < sizeof(word)-1) word[nw++] = (char)tolower((unsigned char)c);
                continue;
            }
            if (nw > 0) {
                word[nw] = '\0';
                embed_vote(acc, "w:", 2);
                embed_vote(acc, word, nw);
                for (size_t gn = 2; gn <= 4 && gn <= nw; gn++)
                    for (size_t s = 0; s + gn <= nw; s++) {
                        char gram[8]; memcpy(gram, word+s, gn);
                        embed_vote(acc, gram, gn);
                    }
                nw = 0;
            }
            if (c == '\0') break;
        }
        int8_t* v = out + (size_t)k * EMBED_DIM;
        for (int i = 0; i < EMBED_DIM; i++) {
            int32_t x = acc[i];
            if (x > EMBED_VOTE_SCALE) x = EMBED_VOTE_SCALE;
            if (x < -EMBED_VOTE_SCALE) x = -EMBED_VOTE_SCALE;
            v[i] = (int8_t)x;
        }
    }
}

/* cosine_scan_topk: one linear pass over the mmap slot array (SIMD over int8).
 * Slot: vec384 | off4 | len4 | weight8 (float64, big-endian). Ranking is by the
 * weighted cosine sim*weight (successful slots with a larger weight rise to the
 * top); the result is the top-K indices and the weighted score. No allocations
 * inside the loop. */
static double read_weight_be(const uint8_t* p) {
    uint64_t bits = 0;
    for (int i = 0; i < 8; i++) bits = (bits << 8) | p[i];
    double w; memcpy(&w, &bits, sizeof w);
    return w;
}

void cosine_scan_topk(const int8_t* slots, int n, const int8_t* query,
                      int topk, int32_t* out_idx, double* out_score) {
    /* simple incremental top-K by weighted cosine (no allocations) */
    int32_t idxs[64]; double sc[64];
    int k = (topk > 64) ? 64 : topk;
    for (int i = 0; i < k; i++) { idxs[i] = -1; sc[i] = -1.0; }
    for (int s = 0; s < n; s++) {
        const int8_t* v = slots + (size_t)s * SLOT_STRIDE;
        const uint8_t* wb = (const uint8_t*)v + EMBED_DIM + 8;
        double w = read_weight_be(wb);
        if (w <= 0) w = 1.0;
        int64_t dot = 0, na = 0, nb = 0;
        for (int i = 0; i < EMBED_DIM; i++) {
            int64_t a = v[i], b = query[i];
            dot += a*b; na += a*a; nb += b*b;
        }
        double sim = 0;
        if (na && nb) {
            double d = (double)dot / (sqrt((double)na) * sqrt((double)nb));
            sim = d;
        }
        double wsim = sim * w;
        int pos = k - 1;
        while (pos >= 0 && sc[pos] < wsim) {
            if (pos < k-1) { sc[pos+1] = sc[pos]; idxs[pos+1] = idxs[pos]; }
            pos--;
        }
        if (pos+1 < k) { sc[pos+1] = wsim; idxs[pos+1] = s; }
    }
    for (int i = 0; i < k; i++) { out_idx[i] = idxs[i]; out_score[i] = sc[i]; }
}

/* Executor: reads arg "text", writes {"dim":384,"embedding":"<base64>"}. */
int exec_embed_local(OpPacketEx* packet) {
    const char* text = NULL;
    for (size_t i = 0; i < packet->arg_count; i++) {
        if (strcmp(packet->args[i].key, "text") == 0 &&
            packet->args[i].type == ARG_TYPE_STRING) {
            text = packet->args[i].value.s;
            break;
        }
    }
    if (!text || strlen(text) == 0) {
        snprintf(packet->result, sizeof(packet->result),
                 "{\"error\":\"embed_local requires 'text' argument\"}");
        return ERR_BAD_ARGS;
    }

    int32_t acc[EMBED_DIM] = {0};
    embed_text(acc, text);

    int8_t vec[EMBED_DIM];
    for (int i = 0; i < EMBED_DIM; i++) {
        int32_t v = acc[i];
        if (v > EMBED_VOTE_SCALE) v = EMBED_VOTE_SCALE;
        if (v < -EMBED_VOTE_SCALE) v = -EMBED_VOTE_SCALE;
        vec[i] = (int8_t)v;
    }

    char b64[513];
    embed_base64(vec, b64, sizeof(b64));

    snprintf(packet->result, sizeof(packet->result),
             "{\"dim\":%d,\"embedding\":\"%s\"}", EMBED_DIM, b64);
    packet->result_len = strlen(packet->result);
    return ERR_OK;
}