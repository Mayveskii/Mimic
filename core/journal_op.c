/* ============================================================================
 * journal_op.c — OP_JOURNAL_APPEND (0xCA): live experience (append-only WAL).
 *
 * Writes fixed 64-byte binary records with an IEEE CRC32 over the payload
 * (bytes [12..63]) to asz_hot.wal. Packed back into slots by asz_pack later
 * (the self-improvement loop). The record has an explicit `reserved` field so
 * there are no struct holes -> the CRC is deterministic across runs.
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <fcntl.h>
#include <unistd.h>

/* --- local arg readers --- */
static const char* jr_arg_str(const OpPacketEx* p, const char* k) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_STRING && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.s;
    return NULL;
}
static const void* jr_arg_blob(const OpPacketEx* p, const char* k, size_t* sz) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_BLOB && strcmp(p->args[i].key, k) == 0) {
            if (sz) *sz = p->args[i].value.blob.buffer_size;
            return p->args[i].value.blob.buffer;
        }
    return NULL;
}

static uint32_t wal_crc32(const uint8_t* data, size_t len) {
    uint32_t crc = 0xFFFFFFFFu;
    for (size_t i = 0; i < len; i++) {
        crc ^= data[i];
        for (int b = 0; b < 8; b++) {
            uint32_t mask = -(crc & 1u);
            crc = (crc >> 1) ^ (0xEDB88320u & mask);
        }
    }
    return ~crc;
}

int mimic_journal_open(MimicJournal* j, const char* wal_path) {
    if (!j || !wal_path || !wal_path[0]) return ERR_BAD_ARGS;
    memset(j, 0, sizeof(*j));
    j->fd = -1;
    int fd = open(wal_path, O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) return ERR_EXEC_FAIL;
    j->fd = fd;
    return ERR_OK;
}

int mimic_journal_append(MimicJournal* j, const MimicWalRecord* rec) {
    if (!j || j->fd < 0 || !rec) return ERR_BAD_ARGS;

    MimicWalRecord out;
    memset(&out, 0, sizeof(out));           /* zero-fill -> deterministic CRC */
    out.magic        = MIMIC_WAL_MAGIC;
    out.version      = MIMIC_WAL_VERSION;
    out.record_type  = rec->record_type;
    out.reserved     = 0;
    out.timestamp_us = rec->timestamp_us;
    out.slot_idx     = rec->slot_idx;
    out.token_id     = rec->token_id;
    out.context_hash = rec->context_hash;
    out.sugar_delta  = rec->sugar_delta;
    out.confidence   = rec->confidence;
    out.step_id      = rec->step_id;

    out.crc32 = 0;
    const uint8_t* raw = (const uint8_t*)&out;
    out.crc32 = wal_crc32(raw + 12, sizeof(out) - 12);   /* payload [12..63] */

    size_t total = sizeof(out), off = 0;
    while (off < total) {
        ssize_t n = write(j->fd, raw + off, total - off);
        if (n < 0) { if (errno == EINTR) continue; return ERR_EXEC_FAIL; }
        off += (size_t)n;
    }
    j->records_written++;
    j->bytes_written += total;
    return ERR_OK;
}

int mimic_journal_flush(MimicJournal* j) {
    if (!j || j->fd < 0) return ERR_BAD_ARGS;
    return (fsync(j->fd) == 0) ? ERR_OK : ERR_EXEC_FAIL;
}

void mimic_journal_close(MimicJournal* j) {
    if (!j) return;
    if (j->fd >= 0) { (void)fsync(j->fd); close(j->fd); j->fd = -1; }
}

/*
 * exec_journal_append — OP_JOURNAL_APPEND opcode wrapper.
 * args: "wal_path" (string), "record" (blob MimicWalRecord).
 * result: JSON {status,record_type,token_id,slot_idx,sugar_delta}.
 */
int exec_journal_append(OpPacketEx* packet) {
    const char* path = jr_arg_str(packet, "wal_path");
    size_t rsz = 0;
    const void* rblob = jr_arg_blob(packet, "record", &rsz);
    if (!path || !rblob || rsz < sizeof(MimicWalRecord)) return ERR_BAD_ARGS;

    MimicWalRecord rec; memcpy(&rec, rblob, sizeof(rec));
    MimicJournal j;
    int rc = mimic_journal_open(&j, path);
    if (rc != ERR_OK) return rc;
    rc = mimic_journal_append(&j, &rec);
    mimic_journal_flush(&j);
    mimic_journal_close(&j);

    snprintf(packet->result, sizeof(packet->result),
        "{\"status\":\"%s\",\"record_type\":%u,\"token_id\":%d,\"slot_idx\":%d,\"sugar_delta\":%.4f}",
        rc == ERR_OK ? "success" : "error", rec.record_type, rec.token_id,
        rec.slot_idx, (double)rec.sugar_delta);
    packet->result_len = strlen(packet->result);
    return rc;
}