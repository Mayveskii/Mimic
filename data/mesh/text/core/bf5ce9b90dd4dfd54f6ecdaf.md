# Slot: bf5ce9b90dd4dfd54f6ecdaf
## Domain
core

## Invariant
ops.c

## Context
        char* argv[] = {"git", "commit", "-m", (char*)message, NULL};
        return execve_cmd(packet, "git", argv, dir);
    } else {
        char* argv[] = {"git", "commit", NULL};
        return execve_cmd(packet, "git", argv, dir);
    }
}

static int exec_git_checkout(OpPacketEx* packet) {
    const char* branch = arg_value_string(packet, "branch");
    const char* dir = arg_value_string(packet, "dir");
    if (!branch) return ERR_BAD_ARGS;
    char* argv[] = {"git", "checkout", (char*)branch, NULL};
    return execve_cmd(packet, "git", argv, dir);
}

static int exec_git_branch(OpPacketEx* packet) {
    const char* name = arg_value_string(packet, "name");
    const char* dir = arg_value_string(packet, "dir");
    if (name) {
        char* argv[] = {"git", "branch", (char*)name, NULL};
        return execve_cmd(packet, "git", argv, dir);
    } else {
        char* argv[] = {"git", "branch", "--list", NULL};
        return execve_cmd(packet, "git", argv, dir);
    }
}

/* --- Network (execve-based) --- */
static int exec_net_http_get(OpPacketEx* packet) {
    const char* url = arg_value_string(packet, "url");
    if (!url) return ERR_BAD_ARGS;

## Embedding
AP4EAAAAAP4BAAAAAAAAAAAABAAEAAAAAAAAAAAAAAACAAAAAP4A+wIAAAACAAAAAAAAAAD/AAAAAAD+APwA/gAAAAAAAAQAAAAA/gAAAAADAAD/AAAAAAAAAAAA/gIAAAACAAH/AAABAAAAAAAAAAAAAgAAAAQAAQAJAAIAAAAEAAAAAAAAAAD+BAACAAAAAAAAAAAAAAAAAAH8AP0CAAAAAAAE/gD/AAAA/gD7AAAAAAAAAAAAAAD+AP8BAAD+AAABAAIAAAAC/gL+AAAAAAAAAAAAAAAAAP8AAAT+AP4CAAAAAAAAAAAAAPgAAAQAAwAAAAAAAP4AAAAABAABAAAAA/gAAAAAAgAAAAAAAP4G/wAAAv4A/wD/AAAB+gAAAP4AAAD/AQAAAAAAAgAAAAL+AP8CAAAAAAAAAAAAAgAAAAD+AAACAAAAAAAAAAMABgAAAAAAAf4A/wAAAP8AAAAAAP8Y/gEAAP8A+gL/AQAAAAAAAAAA/wIAAgAA/QAA

## Metadata
- source: core/ops.c
- weight: 1.00

