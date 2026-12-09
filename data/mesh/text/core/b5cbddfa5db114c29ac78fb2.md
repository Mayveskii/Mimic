# Slot: b5cbddfa5db114c29ac78fb2
## Domain
core

## Invariant
ops.c

## Context
        char* argv_add[] = {"git", "worktree", "add", "--detach", g_wt_pool[i], NULL};
        size_t n = 0;
        char out[256];
        int rc = execve_capture("git", argv_add, g_base_repo, out, sizeof(out), &n);
        if (rc != ERR_OK) {
            /* If already exists, try to reuse */
            struct stat st;
            if (stat(g_wt_pool[i], &st) != 0) {
                g_wt_pool[i][0] = '\0'; /* Mark as unusable */
            }
        }
    }
    g_wt_initialized = true;
}

static int wt_pool_borrow(char* out_path, size_t out_size) {
    if (!g_wt_initialized) wt_pool_init();
    for (int i = 0; i < WT_POOL_SIZE; i++) {
        if (!g_wt_busy[i] && g_wt_pool[i][0]) {
            g_wt_busy[i] = true;
            strncpy(out_path, g_wt_pool[i], out_size - 1);
            out_path[out_size - 1] = '\0';
            /* Reset worktree to clean state */
            char* argv[] = {"git", "checkout", "--", ".", NULL};
            execve_capture("git", argv, out_path, NULL, 0, NULL);
            char* argv_clean[] = {"git", "clean", "-fd", NULL};
            execve_capture("git", argv_clean, out_path, NULL, 0, NULL);
            return ERR_OK;
        }
    }

## Embedding
AP8A/wEAAP8A/wAAAP0BAAAAAf8A/gAAAAAA/wD9AP8CAAIAAP4A/gEAAAABAAAAAAAA/wAAAP8A/wH/APwA/wAABAACAAIAAQAA/wAAAP8C/gAAAAABAAAAAP8A/wAAAgABAAAAAAAAAAH/AP4A/wAAAAAAAAIAAQAE/wAAAAAEAAAAAQAAAAEAAAAC/wH/AP8AAAEAAAAA/wD9AAABAAAAAAAC/wH+AAABAAH9AAAA/gH/Af0AAAH/AAAAAAAAAAAAAAEAAAABAAEAAAAA/wAAAAAA/wAABv8AAAL/APkAAAD/AAABAAD/APwDAAD+APsAAAQAAf8AAAAAAf4BAAD/Av0A/wMAAf8AAAH/AAACAAEAAAABAAAAAgAB+AAAAP8EAAD/AP8AAAAAAP8A/gL/AAAEAAEAAQAB/wAAAAAAAAD/AAABAAD/AP8B/gMABgAAAAEAAP8BAAEAAv8C/gIAAf4YAAEAAgAA/gAAAv8AAAAAAAAAAAH+AP0A/gAA

## Metadata
- source: core/ops.c
- weight: 1.00

