# Slot: bca56ae7cebee16cc5c7a8db
## Domain
core

## Invariant
domaindog.c

## Context
        s = s * 6364136223846793005ULL + 1442695040888963407ULL;
        out[j] = (int8_t)((s >> 33) & 0xFF);
    }
}
static void vec_flip(int8_t* dst, const int8_t* src, unsigned seed, unsigned flip_pct){
    memcpy(dst, src, VEC_DIM);
    uint64_t s = 0xDEADBEEFCAFEBABEULL * (seed + 1u);
    for (int j = 0; j < VEC_DIM; j++){
        s = s * 6364136223846793005ULL + 1442695040888963407ULL;
        if (((s >> 33) & 0xFF) < flip_pct) dst[j] = (int8_t)~dst[j];
    }
}

static double raw_sim(const int8_t* a, const int8_t* b){
    double dot = 0, na = 0, nb = 0;
    for (int j = 0; j < VEC_DIM; j++){
        dot += (double)a[j]*b[j]; na += (double)a[j]*a[j]; nb += (double)b[j]*b[j];
    }
    if (na <= 0 || nb <= 0) return 0;
    return dot / (sqrt(na) * sqrt(nb));
}

static size_t lay_grid(uint8_t* buf, size_t cap, int8_t vecs[NSLOT][VEC_DIM],
                       const double* w, const char** texts){
    size_t text_start = MIMIC_HEADER_LEN + (size_t)NSLOT*MIMIC_SLOT_STRIDE;
    size_t need = text_start;
    for (int i = 0; i < NSLOT; i++) need += strlen(texts[i]) + 1;
    if (cap < need + 64) return 0;
    memset(buf, 0, cap);
    put_u32be(buf, MIMIC_MAGIC);

## Embedding
A/sBAAEAAP8DAAD/AP8CAAP/AAAA/wH/AfwB/wAAAfwB/wT+Af0B/wH/AAAC/wD+AQAA/wAAAAAC/gAAAAAA/QAABAAA/wAAAvwAAAP/Av0DAAEAAP8AAAD/AgAAAAAAAf4BAAL/Av4A/wEAAPwBAAAAAAAB/gEAAP0DAAH/AQAA/wT+AAAA/gL/AP4AAAAAAAAE/wAAAAAA/QIAAf8G/wL/AP8CAAP9Af8AAAD+AAAAAAMAAP8AAAD8AP8BAAEAAQAE/wIABAADAAD/AAAAAAAAAf8C/gAAAAABAAL9AP4A/wH+APsAAAP/AP4B/wQAAfwBAAP/AfwAAAD/AQABAAH/AgAA/gH/Av8D/wAAAvwBAAIAAAAA/gD/AAAH/AAAAAABAAH/AAAA/gH/AAAA/gAAAP8DAAAAAf8CAAL/AQAAAAH/AAAAAAAAAAAAAAb/AAAAAAAAAv8AAAAAAAAE/QD+AP8YAAT/AQAAAAAABv4BAAAAAAAAAAL/AAAA/gAA

## Metadata
- source: core/domaindog.c
- weight: 1.50

