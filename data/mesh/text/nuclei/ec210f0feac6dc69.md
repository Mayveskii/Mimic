# Slot: ec210f0feac6dc69
## Domain
security/nuclei/info

## Invariant
Stestr Configuration File - Detect

## Context
tags: exposure, stestr, config, files, vuln
cwe: CWE-200
provenance: nuclei-templates/http/exposures/configs/stestr-config.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/.stestr.conf']

## Gate
- word part=body values=['[DEFAULT]', 'test_path='] cond=and
- status part=body values=[200] cond=or

## Embedding
7wLtByrz//vk5AXjCQYJDfURC+oQAxXx8hb/9//gAdDy+gIB7PP8APz/7Qn3GAL5CPok9v0J/e8YC/0J/SPPD+4J8vH+F/QL9SET9hf0BQUPE/f4+fkCBw/88fUXB/UFGAP3f+sA+hAO/OkBCv8J/ADoBuUBD/oDEAER/f36GAkNFOn5+wQJEQz3DPT7+wjsAhjpCvLr/h7jDvL5C+nzCQL1BBz94fMDDff2AwT49f/+C/0C+/8HHvXz4/X6C+n08vIE+wUE+fgRCf8Q7f305xH2/BMJBecMAwoPEPnp5Yny8Qn45vcH/voSHPfhBf4K6v4MAe/m+BgALxT5AAn+BfYM8vYYAwUMB/PoGPf/EQr7BhkBERDr8fsACwUSCPcQ8fjuEecFFgH0BhDtBvz+EQP/+vYiAQYeDgn///4X/Y4BJBDw9RT1Aez8CvT98yAP/wzw9QFCBu4L/RwRBw4D9v/8FQX/+fsMCezwBtQDDAf4AQb2DhQHCOgAAQsAChH5

## Metadata
- source: marked
- severity: info
