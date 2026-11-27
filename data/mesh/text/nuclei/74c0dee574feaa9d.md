# Slot: 74c0dee574feaa9d
## Domain
security/nuclei/high

## Invariant
Monstra Installation Exposure

## Context
tags: misconfig, monstra, install, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/monstra-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['Monstra :: Install'] cond=or
- status part=body values=[200] cond=or

## Embedding
+vbv/Cno9AL+8gziFvAKGP8ZCfILBSDx9BIH7gTV++nw9gYV6/L8AwwI2/r+DgD9BP8RA/sG+QYdBwAOAiXRCAv/AOT6CPb+9SMZARL6AAUCDunxAfMAFgkH+PITBPgRDPXxf/ILBRMF+u7+A/sRAg7kE+0L/QcE//0Z/P0GDRX8BP4CAQIDBwr9C/v5AvruAxDuGA3u8hjkDPT5Cv30BhLz6SoM2vz7C/X3Evz6BOv5Av4JCfz4FwP55PQBAuf4+QcOBfz78+gjEPP+1A354Aj88g4KAfQA+xUu/vn68IEF8Qrr4/72BQYfEfnd//kECf4ABfHr4v7xLBz28AfyE+wM/AAKDP/+EvPkG/v4Fgv+BRz5Exr04wIBChQME936BgncDQEGIAHyBBv1+P739AAHBQEd+PskA/0F9v8h55z9Iwzo9A/oBfH6C/PxCB8EBfYCAPo3AegH6RcQCvsMAwr6CQb0Bv/2F/UNBdwRAA/5/QP3DwgEB9sACAP6AgHv

## Metadata
- source: marked
- severity: high
