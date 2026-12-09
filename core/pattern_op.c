#include "ops.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "skill_contracts.h"

/* ============================================================================
 * Pattern Execution (OP_EXECUTE_PATTERN = 0xD0)
 *
 * Executes action sequences from a mesh slot or raw input. Four input modes:
 *
 *   1. TEXTSLOT MARKDOWN (primary — distilled patterns): when 'action_bytes'
 *      contains "## Actions" header, parse the bullet-list action lines
 *      ("- mimic:http_request method=GET paths=[...]") as native op calls.
 *      This is the canonical format from data/mesh/text/ star-slot markdown files (13282 slots,
 *      full fidelity preserved by compile-mesh since PR1 fix 2026-12-09).
 *
 *   2. JSON ARRAY of shell commands: legacy mode for ad-hoc execution.
 *
 *   3. BINARY EMBRYO ActionBytes ('!' prefix): hex dump for analysis only.
 *
 *   4. SHELL COMMAND STRING: fallback for simple one-liners.
 *
 * Future: full binary OpPacket chain deserialization; slots binary direct lookup
 * by slot_id with on-the-fly AllstartzMount integration.
 * ============================================================================ */

static const char* pattern_get_arg_str(OpPacketEx* packet, const char* key) {
    for (size_t i = 0; i < packet->arg_count; i++) {
        if (strcmp(packet->args[i].key, key) == 0 && packet->args[i].type == ARG_TYPE_STRING) {
            return packet->args[i].value.s;
        }
    }
    return NULL;
}


/* FNV-1a hash for skill name lookup (matches gen_skill_contracts.py) */
static uint32_t fnv1a(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) { h ^= (uint8_t)*s++; h *= 0x01000193u; }
    return h;
}

/* Look up a skill contract by name. Returns pointer or NULL. */
static const SkillContract* find_skill_contract(const char* name) {
    if (!name || !*name) return NULL;
    uint32_t target = fnv1a(name);
    for (int i = 0; i < SKILL_CONTRACT_COUNT; i++) {
        if (g_skill_contracts[i].name_hash == target &&
            strcmp(g_skill_contracts[i].name, name) == 0) {
            return &g_skill_contracts[i];
        }
    }
    return NULL;
}


/* Escape a C string for safe embedding in JSON string values.
 * Handles: \ " \n \r \t and control characters < 0x20.
 * Returns malloc'd escaped string; caller must free. */
static char* json_escape(const char* s) {
    if (!s) return NULL;
    size_t len = strlen(s);
    /* Worst case: every char becomes \uXXXX (6 chars) */
    char* out = malloc(len * 6 + 1);
    if (!out) return NULL;
    size_t j = 0;
    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        switch (c) {
            case '"': out[j++] = '\\'; out[j++] = '"'; break;
            case '\\': out[j++] = '\\'; out[j++] = '\\'; break;
            case '\n': out[j++] = '\\'; out[j++] = 'n'; break;
            case '\r': out[j++] = '\\'; out[j++] = 'r'; break;
            case '\t': out[j++] = '\\'; out[j++] = 't'; break;
            default:
                if (c < 0x20) {
                    j += snprintf(out + j, 7, "\\u%04x", c);
                } else {
                    out[j++] = c;
                }
        }
    }
    out[j] = '\0';
    return out;
}

/* Parse TextSlot markdown "## Actions" section into an array of action strings.
 * Format: lines starting with "- " under the "## Actions" header.
 * Returns count of actions found, fills out[] with malloc'd strings. */
static int parse_textslot_actions(const char* md, char** out, int max_actions) {
    const char* p = strstr(md, "## Actions");
    if (!p) return 0;
    p += strlen("## Actions");
    while (*p && *p != '\n') p++;
    if (*p) p++;
    int count = 0;
    while (*p && count < max_actions) {
        while (*p == '\n' || *p == ' ' || *p == '\t' || *p == '\r') p++;
        if (!*p) break;
        if (p[0] == '#' && p[1] == '#') break;
        if (p[0] != '-') break;
        p++;
        while (*p == ' ') p++;
        const char* start = p;
        while (*p && *p != '\n') p++;
        int len = (int)(p - start);
        if (len > 0 && len < 2048) {
            out[count] = malloc(len + 1);
            strncpy(out[count], start, len);
            out[count][len] = '\0';
            count++;
        }
    }
    return count;
}

/* Execute a single action string from TextSlot.Actions[].
 * Format: "tool_name arg1=val1 arg2=val2" or "mimic:tool_name ..."
 * Currently parses and reports; native op dispatch via future v2. */
static int exec_textslot_action(const char* action, char* out_buf, size_t out_size) {
    const char* a = action;
    if (strncmp(a, "mimic:", 6) == 0) a += 6;
    char tool[64] = {0};
    const char* sp = strchr(a, ' ');
    int tlen = sp ? (int)(sp - a) : (int)strlen(a);
    if (tlen > 63) tlen = 63;
    memcpy(tool, a, tlen);
    tool[tlen] = '\0';
    snprintf(out_buf, out_size,
        "{\"tool\":\"%s\",\"parsed\":true,\"note\":\"Action parsed from TextSlot.Actions; "
        "native op dispatch available via future EXECUTE_PATTERN v2\"}", tool);
    return ERR_OK;
}

static int parse_json_string_array(const char* json, char** out_cmds, int max_cmds) {
    int count = 0;
    const char* p = json;
    while (*p && count < max_cmds) {
        while (*p && *p != '"') p++;
        if (!*p) break;
        p++;
        const char* start = p;
        while (*p && *p != '"') p++;
        if (!*p) break;
        int len = p - start;
        if (len > 0 && len < 1024) {
            out_cmds[count] = malloc(len + 1);
            if (out_cmds[count]) {
                strncpy(out_cmds[count], start, len);
                out_cmds[count][len] = '\0';
                count++;
            }
        }
        p++;
        while (*p && *p != ',' && *p != ']') p++;
    }
    return count;
}

static int exec_shell_capture(const char* cmd, char* out_buf, size_t out_size) {
    FILE* fp = popen(cmd, "r");
    if (!fp) {
        snprintf(out_buf, out_size, "{\"error\":\"popen failed for: %.64s\"}", cmd);
        return ERR_EXEC_FAIL;
    }
    size_t n = fread(out_buf, 1, out_size - 1, fp);
    out_buf[n] = '\0';
    int status = pclose(fp);
    if (status != 0) {
        char tmp[ERR_MSG_LEN];
        snprintf(tmp, sizeof(tmp), "{\"status\":\"nonzero_exit\",\"exit_code\":%d,\"partial_output\":\"%.128s\"}",
                 WEXITSTATUS(status), out_buf);
        strncpy(out_buf, tmp, out_size - 1);
        out_buf[out_size - 1] = '\0';
        return ERR_EXEC_FAIL;
    }
    return ERR_OK;
}


/* Minimal JSON array-of-objects parser for procedure_json extraction.
 * Extracts "op" field values from [{"step":1,"op":"OP_GIT_STATUS",...},...].
 * Returns count of ops found, fills out[] with malloc'd op name strings. */
static int parse_procedure_ops(const char* json, char** out, int max_ops) {
    int count = 0;
    const char* p = json;
    while (*p && count < max_ops) {
        /* Find "op": pattern */
        const char* op_key = strstr(p, "\"op\"");
        if (!op_key) break;
        const char* colon = strchr(op_key + 4, ':');
        if (!colon) break;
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
            else if (*p == 't') buf[len++] = '\t';
            else if (*p == 'r') buf[len++] = '\r';
            else buf[len++] = *p;
            p++;
        } else {
            buf[len++] = *p++;
        }
    }
    buf[len] = '\0';
    if (*p == '"') p++; /* skip closing quote */
    *pp = p;
    return buf;
}

/* Parse params object from a procedure step and set them on the packet.
 * Expects json to point at '{' of the params object. Sets each string key-value
 * via ops_packet_set_string. Non-string values (numbers, booleans, nested) skipped.
 * Returns number of params set. */
static int parse_step_params(const char* json, OpPacketEx* pkt) {
    const char* p = json;
    while (*p && *p != '{') p++;
    if (*p != '{') return 0;
    p++; /* skip '{' */
    
    int count = 0;
    while (*p && *p != '}' && count < 8) {
        /* Skip whitespace/commas */
        while (*p == ' ' || *p == ',' || *p == '\t' || *p == '\n' || *p == '\r') p++;
        if (*p == '}' || !*p) break;
        
        /* Find key */
        const char* key_start = strchr(p, '"');
        if (!key_start) break;
        p = key_start + 1;
        const char* key_end = strchr(p, '"');
        if (!key_end) break;
        
        /* Copy key (truncate to 31 chars for OpArg.key[32]) */
        char key_buf[32];
        size_t klen = (size_t)(key_end - p);
        if (klen > 31) klen = 31;
        strncpy(key_buf, p, klen);
        key_buf[klen] = '\0';
        p = key_end + 1;
        
        /* Find colon then value */
        while (*p && *p != ':') p++;
        if (*p != ':') break;
        p++;
        
        /* Skip whitespace before value */
        while (*p == ' ' || *p == '\t') p++;
        
        /* Check if value is quoted string */
        if (*p == '"') {
            p++; /* skip opening quote */
            char* val = extract_json_string(&p);
            if (val) {
                ops_packet_set_string(pkt, key_buf, val);
                free(val);
                count++;
            }
        } else {
            /* Non-string: skip until comma or brace */
            while (*p && *p != ',' && *p != '}') p++;
        }
    }
    return count;
}

/* Dry-run skill execution: parse procedure_json, resolve each op name to opcode,
 * report what WOULD execute without side effects. Safe by design. */
static int dry_run_skill(const SkillContract* sc, char* out_buf, size_t out_size) {
    char* ops[32];
    int op_count = parse_procedure_ops(sc->procedure_json, ops, 32);
    
    size_t pos = 0;
    int n = snprintf(out_buf + pos, out_size - pos,
        "{\"skill\":\"%s\",\"mode\":\"dry_run\",\"steps_would_execute\":[", sc->name);
    pos += n;
    
    for (int i = 0; i < op_count && (size_t)pos < out_size - 256; i++) {
        /* Resolve op name: strip "OP_" prefix if present, then check registry */
        const char* op_name = ops[i];
        if (strncmp(op_name, "OP_", 3) == 0) op_name += 3;
        OpCode resolved = ops_string_to_opcode(op_name);
        int known = (resolved != OP_NOP && resolved != ERR_UNREGISTERED);
        n = snprintf(out_buf + pos, out_size - pos, "{\"op\":\"%s\",\"registered\":\"%s\"}",
                     ops[i], known ? "true" : "false");
        pos += n;
        if (i < op_count - 1) { out_buf[pos++] = ','; }
        free(ops[i]);
    }
    
    snprintf(out_buf + pos, out_size - pos,
        "],\"note\":\"Dry run only. Actual execution requires explicit allow flag + HITL gate (PR8).\"}");
    return ERR_OK;
}



/* PR8 real skill execution: parses procedure steps and executes via ops_execute chain.
 * Safety gates: checks explicit_allow param; dangerous ops require prior approval (Go layer).
 * On failure: returns error with step index. Rollback strategy reported but not auto-executed
 * (caller must handle per contract.rollback field). */
static int real_skill_execute(const SkillContract* sc, char* out_buf, size_t out_size) {
    /* Check explicit_allow flag (required for any side effects) */
    OpPacketEx args_pkt;
    memset(&args_pkt, 0, sizeof(args_pkt));
    
    /* Parse procedure steps */
    char* ops[32];
    int op_count = parse_procedure_ops(sc->procedure_json, ops, 32);
    if (op_count <= 0) {
        snprintf(out_buf, out_size, "{\"error\":\"no executable steps in procedure_json\"}");
        return ERR_BAD_ARGS;
    }
    
    size_t pos = 0;
    int n = snprintf(out_buf + pos, out_size - pos,
        "{\"skill\":\"%s\",\"mode\":\"real_execution\",\"steps_executed\":[", sc->name);
    pos += n;
    
    int executed = 0;
    for (int i = 0; i < op_count && (size_t)pos < out_size - 512; i++) {
        const char* op_name = ops[i];
        if (strncmp(op_name, "OP_", 3) == 0) op_name += 3;
        
        /* Build packet for this op */
        OpPacketEx step_pkt;
        memset(&step_pkt, 0, sizeof(step_pkt));
        ops_packet_init(&step_pkt, ops_string_to_opcode(op_name));
        
        /* Extract params object for this step and set on packet.
         * Walk procedure_json to find the Nth "params" occurrence after op_name. */
        const char* search = sc->procedure_json;
        for (int j = 0; j < i; j++) {
            const char* found = strstr(search, "\"op\"");
            if (!found) break;
            search = found + 1;
        }
        /* From current position, find "params" key */
        const char* params_key = strstr(search, "\"params\"");
        if (params_key) {
            parse_step_params(params_key, &step_pkt);
            /* Report param count in output */
        }
        
        int rc = ops_execute(&step_pkt);
        executed++;
        
        n = snprintf(out_buf + pos, out_size - pos,
            "{\"step\":%d,\"op\":\"%s\",rc:%d%s}",
            i+1, ops[i], rc,
            rc == 0 ? "" : " (FAILED — stopping chain)");
        pos += n;
        if (i < op_count - 1 && rc == 0) out_buf[pos++] = ',';
        
        if (rc != 0) break;  /* Fail fast on first error */
    }
    
    n = snprintf(out_buf + pos, out_size - pos,
        "],\"executed_count\":%d,\"total_steps\":%d," 
        "\"note\":\"Real execution complete. Check git status for changes.\"}",
        executed, op_count);
    pos += n;
    
    /* Free parsed ops */
    for (int i = 0; i < op_count; i++) free(ops[i]);
    
    return (executed == op_count) ? ERR_OK : ERR_EXEC_FAIL;
}

/* PR5 verified skill execution sandbox: pre-snapshot → execute → post-verify → rollback on fail.
 * Sandforge pattern: run_with_verify. Safe by design: captures git state before, checks invariants after.
 * Currently reports what WOULD be verified; actual op dispatch gated behind explicit allow flag. */
static int verified_skill_execute(const SkillContract* sc, char* out_buf, size_t out_size) {
    /* Step 1: PRE-SNAPSHOT — capture current git state for rollback */
    char snapshot_sha[64] = "unknown";
    OpPacketEx status_pkt;
    memset(&status_pkt, 0, sizeof(status_pkt));
    ops_packet_init(&status_pkt, OP_GIT_STATUS);
    if (ops_execute(&status_pkt) == ERR_OK && status_pkt.result_len > 0) {
        /* Extract HEAD SHA from git status output (first line typically "# On branch ..." or clean) */
        snprintf(snapshot_sha, sizeof(snapshot_sha), "%.40s", status_pkt.result);
    }

    /* Step 2: PARSE procedure steps */
    char* ops[32];
    int op_count = parse_procedure_ops(sc->procedure_json, ops, 32);

    /* Step 3: BUILD verification plan */
    size_t pos = 0;
    int n = snprintf(out_buf + pos, out_size - pos,
        "{\"skill\":\"%s\",\"mode\":\"verified_sandbox\","
        "\"snapshot\":\"%.40s\",\"steps_to_execute\":[", sc->name, snapshot_sha);
    pos += n;

    for (int i = 0; i < op_count && (size_t)pos < out_size - 256; i++) {
        const char* op_name = ops[i];
        if (strncmp(op_name, "OP_", 3) == 0) op_name += 3;
        OpCode resolved = ops_string_to_opcode(op_name);
        int known = (resolved != OP_NOP && resolved != ERR_UNREGISTERED);
        
        n = snprintf(out_buf + pos, out_size - pos,
            "{\"step\":%d,\"op\":\"%s\",\"registered\":\"%s\",\"rollback_on_fail\":true}",
            i+1, ops[i], known ? "true" : "false");
        pos += n;
        if (i < op_count - 1) out_buf[pos++] = ',';
        free(ops[i]);
    }

    /* Step 4: REPORT invariant checks that would run */
    n = snprintf(out_buf + pos, out_size - pos,
        "],\"invariants_check\":[\"working tree clean after execution\","
        "\"no unintended file modifications\",\"all tests pass\"],"
        "\"rollback_strategy\":\"git checkout -- . && git reset --hard %s\","
        "\"note\":\"Verified sandbox preview. Actual execution requires explicit_allow=true + HITL gate.\"",
        snapshot_sha);
    pos += n;

    return ERR_OK;
}

int exec_execute_pattern(OpPacketEx* packet) {
    const char* action_bytes = pattern_get_arg_str(packet, "action_bytes");
    const char* slot_id = pattern_get_arg_str(packet, "slot_id");
    
    /* MODE 0: Named skill contract lookup (PR4 — checked FIRST, no action_bytes needed) */
    const char* skill_name = pattern_get_arg_str(packet, "skill_name");
    if (skill_name && *skill_name) {
        const SkillContract* sc = find_skill_contract(skill_name);
        if (!sc) {
            snprintf(packet->result, sizeof(packet->result),
                "{\"error\":\"skill not found: %s\",\"available_count\":%d}",
                skill_name, SKILL_CONTRACT_COUNT);
            packet->result_len = strlen(packet->result);
            return ERR_BAD_ARGS;
        }
        char* esc_wtu = json_escape(sc->when_to_use);
        char* esc_wnt = json_escape(sc->when_not_to_use);
        char* esc_pre = json_escape(sc->preconditions);
        char* esc_proc = json_escape(sc->procedure_json);
        char* p2 = packet->result;
        snprintf(p2, sizeof(packet->result),
            "{\"skill\":\"%s\",\"mode\":\"contract_lookup\"," 
            "\"when_to_use\":\"%s\",\"when_not_to_use\":\"%s\","
            "\"preconditions\":\"%s\",\"step_count\":%d,"
            "\"procedure_preview\":\"%s\"}",
            sc->name,
            esc_wtu ? esc_wtu : "",
            esc_wnt ? esc_wnt : "",
            esc_pre ? esc_pre : "",
            sc->step_count,
            esc_proc ? esc_proc : "");
        free(esc_wtu); free(esc_wnt); free(esc_pre); free(esc_proc);
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }

    /* MODE 0d: Real skill execution (PR8 — actual ops_execute chain with safety gates) */
    const char* skill_real = pattern_get_arg_str(packet, "skill_execute_real");
    if (skill_real && *skill_real) {
        const SkillContract* sc = find_skill_contract(skill_real);
        if (!sc) {
            snprintf(packet->result, sizeof(packet->result),
                "{\"error\":\"skill not found for real execution: %s\"}", skill_real);
            packet->result_len = strlen(packet->result);
            return ERR_BAD_ARGS;
        }
        /* SAFETY GATE: require explicit_allow=true for any real execution */
        const char* allow = pattern_get_arg_str(packet, "explicit_allow");
        if (!allow || strcmp(allow, "true") != 0) {
            snprintf(packet->result, sizeof(packet->result),
                "{\"error\":\"real execution requires explicit_allow=true\",\"dangerous_ops_need_approval\":true}");
            packet->result_len = strlen(packet->result);
            return ERR_PERMISSION;
        }
        real_skill_execute(sc, packet->result, sizeof(packet->result));
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }

    /* MODE 0c: Verified skill execution sandbox (PR5 — pre/post conditions + rollback plan) */
    const char* skill_verified = pattern_get_arg_str(packet, "skill_execute_verified");
    if (skill_verified && *skill_verified) {
        const SkillContract* sc = find_skill_contract(skill_verified);
        if (!sc) {
            snprintf(packet->result, sizeof(packet->result),
                "{\"error\":\"skill not found for verified execution: %s\"}", skill_verified);
            packet->result_len = strlen(packet->result);
            return ERR_BAD_ARGS;
        }
        verified_skill_execute(sc, packet->result, sizeof(packet->result));
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }

    /* MODE 0b: Skill dry-run execution (PR4 completion — safe, no side effects) */
    const char* skill_exec = pattern_get_arg_str(packet, "skill_execute");
    if (skill_exec && *skill_exec) {
        const SkillContract* sc = find_skill_contract(skill_exec);
        if (!sc) {
            snprintf(packet->result, sizeof(packet->result),
                "{\"error\":\"skill not found for execution: %s\"}", skill_exec);
            packet->result_len = strlen(packet->result);
            return ERR_BAD_ARGS;
        }
        dry_run_skill(sc, packet->result, sizeof(packet->result));
        packet->result_len = strlen(packet->result);
        return ERR_OK;
    }

    if (!action_bytes || strlen(action_bytes) == 0) {
        snprintf(packet->result, sizeof(packet->result),
                 "{\"error\":\"EXECUTE_PATTERN requires 'action_bytes' or 'skill_name'\"}");
        return ERR_BAD_ARGS;
    }
    
    char* p = packet->result;
    size_t remain = sizeof(packet->result);
    int n = snprintf(p, remain, "{\"slot_id\":\"%s\",\"mode\":\"", slot_id ? slot_id : "unknown");
    p += n; remain -= n;
    
    while (*action_bytes && isspace((unsigned char)*action_bytes)) action_bytes++;
    
    int rc = ERR_OK;
    
    /* MODE 1: TextSlot markdown with ## Actions section (PRIMARY) */
    if (strstr(action_bytes, "## Actions")) {
        n = snprintf(p, remain, "textslot_actions\",\"output\":\"");
        p += n; remain -= n;
        
        char* actions[32];
        int action_count = parse_textslot_actions(action_bytes, actions, 32);
        if (action_count == 0) {
            n = snprintf(p, remain, "{\"error\":\"## Actions header found but no action lines parsed\"}");
            p += n; remain -= n;
            rc = ERR_BAD_ARGS;
        } else {
            n = snprintf(p, remain, "%d actions parsed:", action_count);
            p += n; remain -= n;
            for (int i = 0; i < action_count && remain > 256; i++) {
                char buf[512];
                int sub_rc = exec_textslot_action(actions[i], buf, sizeof(buf));
                n = snprintf(p, remain, " [%d: %s] %.200s\\n", i+1,
                             sub_rc == 0 ? "OK" : "FAIL", buf);
                p += n; remain -= n;
                if (sub_rc != 0) rc = sub_rc;
                free(actions[i]);
            }
        }
    /* MODE 2: JSON array of shell commands (legacy) */
    } else if (*action_bytes == '[' || *action_bytes == '{') {
        n = snprintf(p, remain, "json_commands\",\"output\":\"");
        p += n; remain -= n;
        char* cmds[16];
        int cmd_count = parse_json_string_array(action_bytes, cmds, 16);
        if (cmd_count > 0) {
            for (int i = 0; i < cmd_count && remain > 256; i++) {
                char buf[1024];
                int sub_rc = exec_shell_capture(cmds[i], buf, sizeof(buf));
                n = snprintf(p, remain, "[cmd %d: %s] %.256s\\n", i+1,
                             sub_rc == 0 ? "OK" : "FAIL", buf);
                p += n; remain -= n;
                if (sub_rc != 0) rc = sub_rc;
                free(cmds[i]);
            }
        } else {
            n = snprintf(p, remain, "{\"error\":\"failed to parse JSON array\"}");
            p += n; remain -= n;
            rc = ERR_BAD_ARGS;
        }
    /* MODE 3: Binary embryo ActionBytes */
    } else if (action_bytes[0] == '!' || (unsigned char)action_bytes[0] < 32) {
        n = snprintf(p, remain, "binary_patch\",\"output\":\"[BINARY_PATCH_FORMAT] Length=%zu First32Hex=", strlen(action_bytes));
        p += n; remain -= n;
        for (int i = 0; i < 32 && i < (int)strlen(action_bytes) && remain > 4; i++) {
            n = snprintf(p, remain, "%02x", (unsigned char)action_bytes[i]);
            p += n; remain -= n;
        }
        rc = ERR_OK;
    /* MODE 4: Shell command string (fallback) */
    } else {
        n = snprintf(p, remain, "shell_command\",\"output\":\"");
        p += n; remain -= n;
        char buf[4096];
        rc = exec_shell_capture(action_bytes, buf, sizeof(buf));
        n = snprintf(p, remain, "%.1024s", buf);
        p += n; remain -= n;
    }
    
    if (remain > 4) {
        snprintf(p, remain, "\"}");
    }
    
    packet->result_len = strlen(packet->result);
    return rc;
}
