# Slot: ecb50e0ad606af0c
## Domain
security/nuclei/info

## Invariant
Mirth Connect Admin Panel - Detect

## Context
tags: mirth-connect, tech, detect, discovery
cwe: 
provenance: nuclei-templates/http/technologies/mirth-connect-detect.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Mirth Connect Administrator</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7fgBDBTpDgz76w3yCBAQFvsNAAH7Cf759g0D1Qfb+vv5CQsJ9e38/xz48QIFFBEI/gUoBAoPBQsQ+QwPBR3KFgoDAfnsBQwH7Q0VBR7sAwf+GAIB8Ob8D/n+7Pn7/uvzCPf6feUG9AUYBOLuEAkK9Rbv/vP6HQL08e8k7QMN/ScNGP8F+hIHChj4EQz2+Prt3wf1D+/3Bi7l/vwCGf79+gXt6yML0vj4Bu35AwP98ez4AxEQBu/5FgoF+O0A++P78QoN8Av86u8WBe4N5wH63wX4/g/9ANT1+hsPCv778YH87gjl7wb//AYbJPvf8gAN+O0DFgT2+gUMMQz//QP69uEUBuwJ+APrD+/bDvYL/Af8DQL0CvQJ8/LxBw0bAPQV8tvvHO79GRMHDwjt8v8HCuscBOUd+hAb//4A8u8Y/pgpHAfY/Rrc/fIX/u0Q/hod+vYL+fo4AAX79Q4P+voFD/sHEvT2/P76HOv2E+YIDAEMCP/5Ew4QCvX2//sDCQzt

## Metadata
- source: marked
- severity: info
