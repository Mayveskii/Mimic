# Slot: dacd33adbad74ecdc64f40d8
## Domain
specs

## Invariant
Cross-Domain Conflict Rules

## Context
**Conflicts with:** OP_IO_WRITE, OP_GIT_CHECKOUT, OP_SYS_FILE_DELETE, OP_BUILD_CLEAN

**Level:** CONFLICT_HIGH

---

### CR-03: Environment Variable Global State

**What:** Environment variables are process-global.

**Effect:** After OP_SYS_ENV_SET, any operation that reads env variables may see the new value. This is not a conflict per se, but a data dependency that must be tracked.

**Applies to:** OP_SYS_ENV_SET

**Conflicts with:** OP_PROC_SPAWN (env inherited), OP_SYS_EXEC (env visible), OP_BUILD_COMPILE (makefile reads env)

**Level:** CONFLICT_LOW (warning, logged)

---

### CR-04: Network Socket Port Binding

**What:** TCP listen operations bind to a port.

**Effect:** While a port is bound, no other bind to the same port.

**Applies to:** OP_NET_TCP_CONNECT (if it calls bind), OP_NET_WEBSOCKET (if server)

**Conflicts with:** Same opcode on same port

**Level:** CONFLICT_HIGH

---

### CR-05: Process PID Space

**What:** Process operations refer to PIDs.

**Effect:** OP_PROC_KILL on a PID that OP_PROC_SPAWN created is normal. OP_PROC_KILL on a PID that OP_PROC_WAIT is waiting on is a race.

**Applies to:** OP_PROC_KILL, OP_PROC_WAIT


## Embedding
AAAE/QD+APwCAAAAAQADAAD+Av4D/gH+AQAAAAAAAP4A/gH+AAAA+wAABv8BAAL+AP4AAAH/APwA/wD/Af8D/wD/Af4A/wH/AP8BAAD9AP4E/QAAAgABAAIAAv4AAAH/AgAA/wD+Av4BAAD+AP4AAAAAAAAA/QL/AQAE/AD/AAAA/gL/AP4B/wAAB/8A/wAAAf0B/gAAAf4A/wH+AAAAAAIAAPwA/wH8AAAE/gD/AAABAAMABQAA/wD+AP4BAAH+Af4C/gL9BP8AAAD+AP4A/wH/A/8DAAP+Av4AAAH/Av8C/wD/AAAB/QAAAPwBAAAAAP0C/wEAAv4DAAH+AgAAAAD/Af8AAAAAAAAB/wAAAQAI/gD/Af8C/gP9Av8A/wMAAP8CAAD/AAAAAAX9Af8C9gAABP8FAAP+AAAA/wD/AP0DAAAAAgAB/wD/BAAD/AH+AQAD/gL+Av0BAAD9AP8BAAQAAP8Y/wL+AfoA/gP/AgAB/wAAAv0AAAIABgAC/wH/

## Metadata
- source: specs-v2/invariants/CONFLICT_RULES.md
- weight: 1.00

