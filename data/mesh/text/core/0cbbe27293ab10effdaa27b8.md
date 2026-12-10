# Slot: 0cbbe27293ab10effdaa27b8
## Domain
core

## Invariant
test_ops.c

## Context
static void test_execute_chain_io(void) {
    ops_init();
    ops_register_builtins();

    ExecContext ctx = {0};
    ctx.session_budget_tokens = 1000.0f;
    ctx.session_budget_time_ms = 1000000.0f;
    (void)ctx; /* Not used in simplified FD test */

    const char* test_path = "/tmp/mimic_test_io.txt";

    OpPacketEx packets[3];
    ops_packet_init(&packets[0], OP_IO_OPEN);
    ops_packet_set_string(&packets[0], "path", test_path);
    ops_packet_set_string(&packets[0], "mode", "w");

    ops_packet_init(&packets[1], OP_IO_WRITE);
    ops_packet_set_string(&packets[1], "data", "hello mimic");
    packets[1].fd_in = -1; /* Will be set by exec, but we don't track FDs between packets yet */

    ops_packet_init(&packets[2], OP_IO_CLOSE);
    packets[2].fd_in = -1;

    /* FD chaining not fully implemented in simplified test; test individual ops instead */
    int r = ops_execute(&packets[0]);
    assert(r == ERR_OK);
    assert(packets[0].fd_out >= 0);

    packets[1].fd_in = packets[0].fd_out;
    r = ops_execute(&packets[1]);
    assert(r == ERR_OK);

    packets[2].fd_in = packets[0].fd_out;
    r = ops_execute(&packets[2]);
    assert(r == ERR_OK);


## Embedding
AAAA/gAAAf8D/wH/AgAA/wD+AAAAAAD9Av4BAAP+CP8AAAD9AgAA/QEAAv0BAAEAAP0A/wH/AAABAAAAAP4A/gAAAP4AAAD7Af8BAAP4AAAD/wP9APkB/gD/AAAB/wAAAwADAAH7AAACAAD8AP8AAAEAAAABAAD/AP4AAAP+AQAAAAAAAP0BAAAAAf8CAAIAAAAA/wT/AAABAAD/BP8F/wD8Av8AAAD+AAAD/wD8AP4GAAD/BP8A/wD8AP8CAAMABP4E/QQAAQADAAH/AAABAAH+Bf8B/wD+AP4AAAIAAQAAAAD/AP0A/gMAAP8D/gAAAfsA/wEAAP8AAAD+Av8IAAAAAf8B/QEAAf8C/gD+AQABAAAAAf8C/gD/AP4BAAEAAAAAAAH9AAAAAAIAAAAA/gEABf8A/wAAAAACAAIAAAAA/AH/AgAC/gAAAAAB/gEAAQAA/gD/Af4C/wD+AAAD+QH9AP0YAAQAAPsA/wAABP8BAAD/AQAAAAEAAQAA/wD/

## Metadata
- source: core/test_ops.c
- weight: 1.00

