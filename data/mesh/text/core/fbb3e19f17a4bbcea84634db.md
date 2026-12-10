# Slot: fbb3e19f17a4bbcea84634db
## Domain
core

## Invariant
mesh_op.c

## Context
            "%s{\"slot_id\":\"%s\",\"domain\":\"%s\",\"similarity\":%.3f,"
            "\"survival_index\":%.2f,\"z_density\":%.2f,\"source_repo\":\"%s\","
            "\"invariant\":\"%.128s\"}",
            (i > 0) ? "," : "",
            results[i].slot_id,
            results[i].domain,
            results[i].similarity,
            results[i].survival_index,
            results[i].z_density,
            results[i].source_repo,
            results[i].invariant);
        p += n; remain -= n;
    }
    
    if (remain > 10) {
        snprintf(p, remain, "]}");
    }
    
    packet->result_len = strlen(packet->result);
    return ERR_OK;
}


## Embedding
AAAAAAAAAAAAAAD/AQAA/wAAAf8BAAD/AP8AAAAAAP8AAAAAAAAAAAAAAAACAAQAAAAAAAD/AQAA/wD/AAABAAD/AQACAAIAAAAA/gAAAAAAAAAAAP4BAAAAAAAB/wEAAQAAAAH/Af4A/wEAAP8BAAD/AP8A/wEAAP8CAAH/Af8BAAQAAf4AAAD/AQAA/wEAAAABAAQAAf8AAAAAAAAD/wAAAQAAAAAAAAAAAAL/AAAAAAD/AwABAAH/AP8BAAEAAQAAAAD/Af8C/wD/AP8B/gAAAAAA/wL/AP8A/gH/AAAAAAD/AAAAAAD/AAABAAAAAPoAAAD9AQACAAH+AAAAAAAAAP4AAAAAAQAA/wD/AQAEAAAAAP8AAAH/AP8A/gL9AAACAAEAAP8AAAIAAAAB/wEAAAABAAAAAgABAAAAAP4CAAD/AQABAAD7AAAAAAD/AgABAAAAAAAAAAD/AAAB/wIAAP8U/wEAAf0AAAIAAAABAAH/AAAAAAEAAP8A/wD+

## Metadata
- source: core/mesh_op.c
- weight: 1.00

