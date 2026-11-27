# Slot: fbd7183bdefb575d
## Domain
security/nuclei/critical

## Invariant
Audiobookshelf - Authentication Bypass

## Context
tags: cve, cve2026, audiobookshelf, auth-bypass, exposure
cwe: CWE-287
provenance: nuclei-templates/http/cves/2026/CVE-2026-71209.yaml

## Actions
- mimic:http_request method=GET paths=[]
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(body, "audiobookshelf", "Audiobookshelf")'] cond=and
- dsl part=body values=['status_code == 200', 'contains(content_type, "application/json")', 'contains(body, "collections")'] cond=and

## Embedding
+uj8AQ729An9Awn/Cv0XAAUI+RIBGQ3w7A4E8PbIAAH++gwB/P8P/QUD8vML+AH9EAII+gEZ/ugbCAsCCwjJHQEYDNgAAPHw6wgYGQr1Be3zBfwJCfwDEgf67eYoB/DpHfb6f/b+5fsQ5/3xCfsW/iDsFxYLCfoD9/UU/QXyFBUEFAT//QMXCev9FvYMC+749wzrHvHtIR/rCf4ODv79Chj2/C392/4V6Pn65ewBBQX/Bu0K6ezoA/b/8P8SGPPz4/0G++769usQAP0M/gf79Aj09f3+AOv17RgG/u/29YgH9Qzr7AT0+wMTB+7v9QwC8v0XA/nmDgQdKv8FB/0ZBt36C/cHAO74Efnu/fcDCwIF/hb6HQ/e9/nwAxL3+P35Avn4GO7wIQ/48wz99/znAvsH/fgP+v4i9fYJAf8MB672ChL28gbp3PgBD/MLBx8jCvgCBAo5GfX0AREHDer0Jgn++AwJFujsCfX4CugIAxP3DPUCARsbBvHwCAn9Fhn5

## Metadata
- source: marked
- severity: critical
