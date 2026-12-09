# Slot: 4eeec2fecc0e915c9b6c6c0c
## Domain
core

## Invariant
test_ops.c

## Context
    ops_packet_set_string(&cp, "data", "mimic utility coverage 0123456789 abcdefghijklmnopqrstuvwxyz");
    assert(ops_execute(&cp) == ERR_OK);
    assert(cp.result_len >= 10);
    assert((unsigned char)cp.result[0] == 0x1f && (unsigned char)cp.result[1] == 0x8b);
    OpPacketEx dc; ops_packet_init(&dc, OP_DECOMPRESS_GZIP);
    assert(ops_execute(&dc) == ERR_BAD_ARGS);            /* guard: no data */

    /* JOURNAL: durability across reopen — 2 records session 1 + 1 session 2 */
    const char* wal2 = "/tmp/mimic_test_wal_reopen.bin";
    unlink(wal2);
    MimicJournal j1;
    assert(mimic_journal_open(&j1, wal2) == ERR_OK);
    MimicWalRecord rec; memset(&rec, 0, sizeof rec);
    rec.record_type = MIMIC_WAL_VERIFY_HIT; rec.token_id = 42; rec.slot_idx = 3;
    rec.sugar_delta = 0.08f; rec.confidence = 0.9f; rec.step_id = 7;
    rec.timestamp_us = 123456; rec.context_hash = 0xDEADBEEFu;
    assert(mimic_journal_append(&j1, &rec) == ERR_OK);
    assert(mimic_journal_append(&j1, &rec) == ERR_OK);
    assert(mimic_journal_flush(&j1) == ERR_OK);
    mimic_journal_close(&j1);
    MimicJournal j2;

## Embedding
AAADAAD/BP8DAAH+Af0AAAP+Af8A/gD/APsBAAEAAAAAAAMAA/4A/gD/Av8A/AEAAAAA/AAAAgACAAD8Af8A/gD9AQAA/wAAAAAB/gIAAAAC/QAAAPwGAAH/BQAA/QD/AgAC/wD9AP4BAAP/AP0AAAEAAgAA/wAAAQAEAAD/AP8DAAIAAwABAAAAA/4D/wH/AQAD/AUAAAAA/QL/Af8BAAAAAQAC/QMAAAABAAH/AQAA/gAABf8AAAH9AQAAAAD/A/4CAAH+BAAB/gD+AP4AAAAAAgAB/gEAAP8CAAH+AgACAAAAAAAA/QAAAQAC/wAAAP0EAAAAAQAA/QD/BP8DAAAAAv4A/wsAAf4A/wIAA/8B/wIAAP8AAAEAAP0C+gAAAP8C/wD5AQAAAAMAAP8C/gAAAf8D/wH/AP8CAAMAAQAAAAD7Av8CAAD+A/8AAAIABAAAAAAAAf8A/gH/AP8D/wD/Af0YAAQABPwAAAEAAAAAAAIAAP0AAAEAAfsA/gAA

## Metadata
- source: core/test_ops.c
- weight: 1.00

