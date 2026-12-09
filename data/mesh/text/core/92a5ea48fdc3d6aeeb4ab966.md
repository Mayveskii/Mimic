# Slot: 92a5ea48fdc3d6aeeb4ab966
## Domain
core

## Invariant
ops.c

## Context
                result.invalid_op_index = (uint32_t)i;
                snprintf(result.error_msg, ERR_MSG_LEN, "Permission denied: dangerous op %s", def->name);
                return result;
            }
        }
    }
    if (ctx && ctx->circuit_broken) {
        result.error_code = ERR_CIRCUIT_BROKEN;
        snprintf(result.error_msg, ERR_MSG_LEN, "Circuit broken: manual reset required");
        return result;
    }

    /* All checks passed */
    result.is_valid = true;
    result.error_code = ERR_OK;
    return result;
}

/* ============================================================================
 * Backup & cleanup
 * ============================================================================ */
int ops_create_backup(const char* path, char* backup_path, size_t backup_path_size) {
    if (!path || !backup_path || backup_path_size == 0) return ERR_BAD_ARGS;
    struct stat st;
    if (stat(path, &st) != 0) return ERR_OK; /* nothing to backup */

    uint64_t ts = ops_get_time_ns();
    snprintf(backup_path, backup_path_size, ".mimic/backups/%s.%lu.bak", path, (unsigned long)ts);

    /* Ensure directory exists */
    char dir[512];

## Embedding
AAAE/wAAAP8A/wAAAgAD/wAAAf4AAAAAAP0AAAEABPwA/gIAAwAB/gAAAQACAAAAAv4AAAAAAP8AAAD9AAAAAAEAAwADAAEAAAABAAEAAAABAAD/APwEAAAAAAAA/QAAAgADAAL/Av8A/gAAAP0AAAD/AAAAAAAAAP8B/wEAAv4AAAIABf4BAAAAAgAAAAIAAQAA/wP/AP8BAAD9AP0EAAAAAAAA/gH/AQAA/wL+AQABAAH/BP4A/wH+AP8B/wT/AwAAAAH/AQABAAAAAAAA/wD+Av8AAAAAAP4AAAD+AAAA/wAAAAADAAH/AP8AAAIAAPwC/wEAAQAB/wD8Af8DAAAAAQAAAAIAAf8A/wH/AP0DAAEAAP8B/wAAAP4AAAEAAf4DAAIAAQABAAQAAQAD/gH/AQAD/wAAAAABAAAAAAAB/QD/AAAAAAAAAf8AAAAABQAA/wD/AQAA/AD+AAAC/wD/AP8XAAAAA/0AAAAAA/8BAAD+AAAAAAEAAQAAAAL/

## Metadata
- source: core/ops.c
- weight: 1.00

