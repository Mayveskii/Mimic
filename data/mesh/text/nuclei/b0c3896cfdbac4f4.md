# Slot: b0c3896cfdbac4f4
## Domain
security/nuclei/info

## Invariant
VMware Workspace ONE UEM Airwatch Login Panel - Detect

## Context
tags: panel, workspaceone, vmware, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/workspace-one-uem.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/AirWatch/Login']

## Gate
- word part=body values=['About VMware AirWatch', '/AirWatch/Images'] cond=or

## Embedding
6QAI/B7/CQn98voA+BsV++8LAvwIBBL1Axj19gnSCewNBxYF/vsCBgUI8fj89ST89gEo+/oY//36+/L9BQjLFgr8C+L1CP729ggNEwDxERLlB/D6/wAGCx305/T1CvLlCwPpf+f9BfsOBP3v//8KCwLuAAX6DgoD8eUf5PYMGRgD/wjvCBUMGh/6/Pf6CBnm6gj++e37/S/v/wP9GgwLCwjsAR8K1wIX/ujwAO/69fr4CAkK7+r9DhkN/vYD9PH3AhMLBPH++uMnF/4Z7gP38Aft8wkGAPL5/BML/PcM44/v/RTUBQIMAvUWF/vfAhAQ9enzDf3wDA4TMQoQBgXvEPj8E/EN/PHwB/TZAvsM8gH6FAUNE/b49/j2CwAK/PMS//H7FOgDFgH6CfP9DvYN9fsHAwEh+gUX9PYD9eoXCq4FCCHl5/rn9uX7CPT98Coc+Qj7CfUvEvsF/vYHEwb7GQMDAQDy/ADkE/XxCOsE+vr4AvX/EgUP/vz8BP4KEvL+

## Metadata
- source: marked
- severity: info
