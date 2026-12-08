/* ============================================================================
 * agent_bundle.c — the agent-environment bundle (owner directive 2026-12-08,
 * ADR-0015): the full reasoning chain cast into C ops the model drives at
 * runtime through the core —
 *
 *   OP_PREFIX_LEDGER (0xCB): prefix/TTFT accounting. The overdog principle as
 *   a live op: a shared prefix computed once is registered; every request logs
 *   prompt/hit tokens; stats return reuse %, TTFT estimates at the engine's
 *   measured prefill rate, and the miss/hit ratio (the owner's UI shape:
 *   4964 prompt / 4300 prefix -> 7.47x). Append-only file lines:
 *   "P <tokens>" | "R <prompt> <hit>".
 *
 *   OP_TASK_LEDGER (0xCC): task lifecycle — the experience side of the loop
 *   in ledger form: begin(task, steps) / step(verdict) / end(solved) / stats
 *   (success rate, exact-vs-reject ratios per task). Lines:
 *   "B <id> <steps>" | "S <id> <verdict>" | "E <id> <solved>".
 *
 *   OP_GIT_WORKTREE (0xCD) / OP_GIT_PATCH (0xCE): native worktree and patch
 *   management through the same execve_cmd path as the git family — the agent
 *   understands and drives its own worktree from inside the core, and builds
 *   run natively (BUILD_* family, real make).
 * ============================================================================ */
#include "ops.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* --- local arg readers (same pattern as verify_op.c / allstartz.c) --- */
static const char* al_arg_str(const OpPacketEx* p, const char* k) {
    for (uint32_t i = 0; i < p->arg_count; i++)
        if (p->args[i].type == ARG_TYPE_STRING && strcmp(p->args[i].key, k) == 0)
            return p->args[i].value.s;
    return NULL;
}
static int64_t al_arg_int(const OpPacketEx* p, const char* k, int64_t def) {
    for (uint32_t i = 0; i < p->arg_count; i++) {
        if (strcmp(p->args[i].key, k) != 0) continue;
        if (p->args[i].type == ARG_TYPE_INT)   return p->args[i].value.i;
        if (p->args[i].type == ARG_TYPE_FLOAT) return (int64_t)p->args[i].value.f;
    }
    return def;
}
static double al_arg_flt(const OpPacketEx* p, const char* k, double def) {
    for (uint32_t i = 0; i < p->arg_count; i++) {
        if (strcmp(p->args[i].key, k) != 0) continue;
        if (p->args[i].type == ARG_TYPE_FLOAT) return p->args[i].value.f;
        if (p->args[i].type == ARG_TYPE_INT)   return (double)p->args[i].value.i;
    }
    return def;
}

/* ============================================================================
 * OP_PREFIX_LEDGER (0xCB) — prefix/TTFT accounting
 * ============================================================================ */
int exec_prefix_ledger(OpPacketEx* packet) {
    const char* path = al_arg_str(packet, "path");
    if (!path) return ERR_BAD_ARGS;
    int64_t mode = al_arg_int(packet, "mode", 2);   /* 0 register, 1 log, 2 stats */

    if (mode == 0) {
        int64_t ptok = al_arg_int(packet, "prefix_tokens", -1);
        if (ptok <= 0) return ERR_BAD_ARGS;
        FILE* f = fopen(path, "a");
        if (!f) return ERR_EXEC_FAIL;
        fprintf(f, "P %lld\n", (long long)ptok);
        fclose(f);
        snprintf(packet->result, sizeof(packet->result),
            "{\"status\":\"success\",\"mode\":\"register\",\"prefix_tokens\":%lld}",
            (long long)ptok);
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }
    if (mode == 1) {
        int64_t prompt = al_arg_int(packet, "prompt_tokens", -1);
        int64_t hit    = al_arg_int(packet, "hit_tokens", -1);
        if (prompt < 0 || hit < 0 || hit > prompt) return ERR_BAD_ARGS;
        FILE* f = fopen(path, "a");
        if (!f) return ERR_EXEC_FAIL;
        fprintf(f, "R %lld %lld\n", (long long)prompt, (long long)hit);
        fclose(f);
        snprintf(packet->result, sizeof(packet->result),
            "{\"status\":\"success\",\"mode\":\"log\",\"new_tokens\":%lld}",
            (long long)(prompt - hit));
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }
    /* stats */
    int prefixes = 0, requests = 0;
    long long full = 0, hit_sum = 0;
    FILE* f = fopen(path, "r");
    if (f) {
        char line[256];
        while (fgets(line, sizeof line, f)) {
            if (line[0] == 'P') {
                long long t = 0;
                if (sscanf(line, "P %lld", &t) == 1) { prefixes++; }
            } else if (line[0] == 'R') {
                long long pr, ht;
                if (sscanf(line, "R %lld %lld", &pr, &ht) == 2) {
                    requests++; full += pr; hit_sum += ht;
                }
            }
        }
        fclose(f);
    }
    long long new_tok = full - hit_sum;
    double reuse_pct = full > 0 ? 100.0 * (double)(full - new_tok) / (double)full : 0.0;
    double rate = al_arg_flt(packet, "rate_ms", 0.0);   /* engine prefill ms/token */
    double ttft_full = rate > 0 ? (double)full * rate / 1000.0 : 0.0;
    double ttft_new  = rate > 0 ? (double)new_tok * rate / 1000.0 : 0.0;
    double ratio = new_tok > 0 ? (double)full / (double)new_tok : 0.0;
    snprintf(packet->result, sizeof(packet->result),
        "{\"status\":\"success\",\"mode\":\"stats\",\"prefixes\":%d,\"requests\":%d,"
        "\"full_tokens\":%lld,\"new_tokens\":%lld,\"reuse_pct\":%.1f,"
        "\"ttft_full_s\":%.2f,\"ttft_new_s\":%.2f,\"ratio\":%.2f}",
        prefixes, requests, full, new_tok, reuse_pct, ttft_full, ttft_new, ratio);
    packet->result_len = strlen(packet->result);
    return ERR_OK;
}

/* ============================================================================
 * OP_TASK_LEDGER (0xCC) — task lifecycle ledger
 * ============================================================================ */
int exec_task_ledger(OpPacketEx* packet) {
    const char* path = al_arg_str(packet, "path");
    if (!path) return ERR_BAD_ARGS;
    int64_t mode = al_arg_int(packet, "mode", 3);  /* 0 begin, 1 step, 2 end, 3 stats */
    const char* id = al_arg_str(packet, "task");

    if (mode <= 2) {
        if (!id || !id[0]) return ERR_BAD_ARGS;
        char code = mode == 0 ? 'B' : (mode == 1 ? 'S' : 'E');
        FILE* f = fopen(path, "a");
        if (!f) return ERR_EXEC_FAIL;
        if (mode == 0) {
            int64_t steps = al_arg_int(packet, "steps", 0);
            fprintf(f, "B %s %lld\n", id, (long long)steps);
        } else if (mode == 1) {
            int64_t verdict = al_arg_int(packet, "verdict", 0);  /* 2 EXACT 1 SOFT 0 REJECT */
            fprintf(f, "S %s %lld\n", id, (long long)verdict);
        } else {
            int64_t solved = al_arg_int(packet, "solved", 0);
            fprintf(f, "E %s %lld\n", id, (long long)solved);
        }
        fclose(f);
        snprintf(packet->result, sizeof(packet->result),
            "{\"status\":\"success\",\"mode\":\"%s\",\"task\":\"%s\"}",
            mode == 0 ? "begin" : (mode == 1 ? "step" : "end"), id);
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }
    /* stats: per-task began/steps/exact/reject/solved + totals */
    FILE* f = fopen(path, "r");
    if (!f) {
        snprintf(packet->result, sizeof(packet->result),
            "{\"status\":\"success\",\"mode\":\"stats\",\"tasks\":0,\"solved\":0,\"steps\":0,\"exact\":0,\"reject\":0}");
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }
    int tasks = 0, solved = 0, steps = 0, exact = 0, reject = 0;
    char line[512];
    char last_id[128] = "";
    while (fgets(line, sizeof line, f)) {
        char code = line[0];
        char tid[128];
        long long v = 0;
        if (code == 'B' && sscanf(line, "B %127s %lld", tid, &v) == 2) {
            tasks++;
            if (strcmp(tid, last_id) != 0) { /* a task counted once */ }
            strcpy(last_id, tid);
        } else if (code == 'S' && sscanf(line, "S %127s %lld", tid, &v) == 2) {
            steps++;
            if (v == 2) exact++;
            else if (v == 0) reject++;
        } else if (code == 'E' && sscanf(line, "E %127s %lld", tid, &v) == 2) {
            if (v != 0) solved++;
        }
    }
    fclose(f);
    snprintf(packet->result, sizeof(packet->result),
        "{\"status\":\"success\",\"mode\":\"stats\",\"tasks\":%d,\"solved\":%d,"
        "\"steps\":%d,\"exact\":%d,\"reject\":%d}",
        tasks, solved, steps, exact, reject);
    packet->result_len = strlen(packet->result);
    return ERR_OK;
}

/* ============================================================================
 * OP_GIT_WORKTREE (0xCD) — native worktree management (execve_cmd path)
 * mode 0 add (new branch -b, agent task pattern), 1 list, 2 remove
 * ============================================================================ */
int exec_git_worktree(OpPacketEx* packet) {
    const char* dir = al_arg_str(packet, "dir");
    int64_t mode = al_arg_int(packet, "mode", 1);
    const char* path   = al_arg_str(packet, "path");
    const char* branch = al_arg_str(packet, "branch");
    char* argv[8] = {"git", "worktree", NULL, NULL, NULL, NULL, NULL};
    if (mode == 0) {
        if (!path || !branch) return ERR_BAD_ARGS;
        argv[2] = "add"; argv[3] = "-b"; argv[4] = (char*)branch; argv[5] = (char*)path;
    } else if (mode == 1) {
        argv[2] = "list";
    } else if (mode == 2) {
        if (!path) return ERR_BAD_ARGS;
        argv[2] = "remove"; argv[3] = (char*)path;
    } else {
        return ERR_BAD_ARGS;
    }
    return execve_cmd(packet, "git", argv, dir);
}

/* ============================================================================
 * OP_GIT_PATCH (0xCE) — native patch format/apply
 * mode 0 format (git format-patch -1 <rev> --stdout, captured),
 * mode 1 apply (git apply <file>), mode 2 apply dry-run (--check)
 * ============================================================================ */
int exec_git_patch(OpPacketEx* packet) {
    const char* dir   = al_arg_str(packet, "dir");
    int64_t mode = al_arg_int(packet, "mode", 0);
    const char* rev   = al_arg_str(packet, "rev");
    const char* patch = al_arg_str(packet, "patch");
    char* argv[8] = {"git", NULL, NULL, NULL, NULL, NULL, NULL};
    if (mode == 0) {
        argv[1] = "format-patch"; argv[2] = "-1";
        argv[3] = (char*)(rev ? rev : "HEAD"); argv[4] = "--stdout";
    } else if (mode == 1) {
        if (!patch) return ERR_BAD_ARGS;
        argv[1] = "apply"; argv[2] = (char*)patch;
    } else if (mode == 2) {
        if (!patch) return ERR_BAD_ARGS;
        argv[1] = "apply"; argv[2] = "--check"; argv[3] = (char*)patch;
    } else {
        return ERR_BAD_ARGS;
    }
    return execve_cmd(packet, "git", argv, dir);
}
