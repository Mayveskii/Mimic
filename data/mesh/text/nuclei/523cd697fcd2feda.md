# Slot: 523cd697fcd2feda
## Domain
security/nuclei/info

## Invariant
Adultism User Name Information - Detect

## Context
tags: osint, osint-porn, adultism, discovery
cwe: CWE-200
provenance: nuclei-templates/http/osint/user-enumeration/adultism.yaml

## Actions
- mimic:http_request method=GET paths=['https://www.adultism.com/profile/{{user}}']

## Gate
- status part=body values=[200] cond=or
- word part=body values=['static/r-1OqQ4o/css/www/main.css'] cond=or

## Embedding
9gXz/iADDgUD7gH2/wkTEvkHAAYPBwL3/Rf68vvk+gQC/RMC8vv6DAv9/P/5FwoL8QYGA/sgC/0QD+8D7wfTF/X/Bur9+QMD7xAQ/wr1CAPxEg7h6uwHGgcM8fsFA/7yCRL2f/j9A/Qd/Oz0BwAM+wnuCPUXCwTyAwMbBQb6Dh0ADP//+gwLDRvmBOv+/ffw7RULB+4WGBjf8+sNKfb5BQ7z9SEDzfQgBvIFAwUI/v78EQUP+Ob1+Pv/5/QaAfb78gf89xAI/wAaBgID9wAG6RD9/Pn4/vL2/P0V9PsA7436AQTy2gf8Ag8HFeDwAg4J4gAH8wrz8v/5JiL1+vkC/NYFAALxDvby+QnvCPf99gf+Dgf9FfYD6foNCBEH++MZ+N35EOkEIvruCf799Qjz+wQc+u8H7/IQ8AAI/P4VBJsLDBsB/xnkB/8KDfwOAhYH9fQP//U8/fL2CgYAA+wJ9fkWHAD0/v/v/ucDFfgEBPsDDPnxCRQGC/z++/MWCwTk

## Metadata
- source: marked
- severity: info
