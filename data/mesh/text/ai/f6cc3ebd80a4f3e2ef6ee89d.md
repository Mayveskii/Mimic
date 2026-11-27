# Slot: f6cc3ebd80a4f3e2ef6ee89d
## Domain
ai

## Invariant
ops.c

## Context
                exec_sys_dir_create, OP_SYS_DIR_REMOVE, NULL,
                OP_FLAG_DISK, 0,
                2.0f, 50.0f, 0.0f,
                2, false, true);
    register_op(OP_SYS_DIR_REMOVE, "SYS_DIR_REMOVE", "Remove directory. DANGEROUS",
                exec_sys_dir_remove, OP_SYS_DIR_CREATE, NULL,
                OP_FLAG_DANGEROUS, 0,
                2.0f, 100.0f, 0.0f,
                1, false, false);
    register_op(OP_SYS_FILE_COPY, "SYS_FILE_COPY", "Copy file",
                exec_sys_file_copy, OP_SYS_FILE_COPY, NULL,
                OP_FLAG_DISK, 0,
                3.0f, 100.0f, 0.0f,
                2, false, true);
    register_op(OP_SYS_FILE_MOVE, "SYS_FILE_MOVE", "Move or rename file",
                exec_sys_file_move, OP_SYS_FILE_MOVE, NULL,
                OP_FLAG_DISK, 0,
                3.0f, 200.0f, 0.0f,
                2, false, true);
    register_op(OP_SYS_FILE_DELETE, "SYS_FILE_DELETE", "Delete file. DANGEROUS",
                exec_sys_file_delete, OP_SYS_FILE_DELETE, NULL,
                OP_FLAG_DANGEROUS, 0,
                1.0f, 20.0f, 0.0f,
                1, false, false);
    register_op(OP_SYS_CHMOD, "SYS_CHMOD", "Change file permissions",

## Embedding
AP8FAAH4AP8BAAMAAQAB/QAAAPsJAAAAAQABAAAAAAAB/AD/Av4A/QAAAP8AAAT/AP8A/wH8AAAA/AD/AP8A/wAAAgABAAD/AP8D/gMAAQAAAAAAAv0CAAAAAAAAAAEAAQADAAMAAQACAAD2AAAAAAAAAf8A+wAAAPwBAAAAAAAAAAAAAf4A/wAAAAABAAAAAAAA/wP/AP8AAAH/AP4AAAQAAAACAAH/AAAAAAAAAP8AAAAAAAAAAAT+AP8AAAUAAgACAAQAAP8F/wEAAAAA/gAAAQAA/wD/Af0AAAH/AP4AAAAAAP8A9AAAAf8B/wb/AP8A/wD/APoAAAAAAAAJAAAAAP8BAAD8AwAAAAAAAAAD+wEAAP4FAAAABAABAAD/AP8AAAD+AP8BAAT9AP8A+gAAA/8B/wD/BAAAAAAAAAABAAH/AAABAAD/AAAB/wAABwAAAAAAAf8A/gEAAAAAAAIAAPwU/gAAAAABAAAAAAAEAAAAAAAA/wAAAwAA/wAA

## Metadata
- source: /tmp/opencode/domain_ai/git_source/ops.c
- weight: 1.50

