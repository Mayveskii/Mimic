# Slot: eb1e6eccbe0bd844
## Domain
security/nuclei/info

## Invariant
Lansweeper Login Panel - Detect

## Context
tags: lansweeper, tech, panel, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/lansweeper-login.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/login.aspx']

## Gate
- word part=body values=['Lansweeper - Login'] cond=or
- status part=body values=[200] cond=or

## Embedding
6ggHAB31DAT49gn4/x0TAeYPC/MHDBbr9ST49fvd//b6/RQH9fwG/AQM+QgMAhkL8PwnCBgG+BAD/wAQ9RvKGAgC9vb2DQX97RYgCgr5BgULGvT39f//CQv18/f7AeziEQjzfvUF9AwR6fsC/PYK+QXnAesCEvsE7/0j5f0OFBr/DOv1DR8DFBzw/v8D+BTo4vrsA+/3Cx7u+v8EHv4GDwfx/iT62QYA8OfwFe716fj4EgwG9+rvGAgB7fgE+eUC6/8F8ATu7u8xGvQl6QkB5RDx/BERCeMBChgPAfL+4IH9Awju5f8B/QESK/3N8w4W7QYBAvvx+v4BOBMLAPgIAO0JB/IYB/TzA+zQCAYDBQsAGBIJEgP/5/vvDgkO6+gc6N3yG/QKGQb6+//6/wIFBO8f+e8c9QYZCwb87vcPDowVFxrxAhLx9+0MBPII9iQM9uwH+/VCDg/8BfkM/vfuA/T5E/Xh+PfxGOj5Cd/7AfoLBgTzCQwSAPfwBfoYFwny

## Metadata
- source: marked
- severity: info
