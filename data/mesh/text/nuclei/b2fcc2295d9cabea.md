# Slot: b2fcc2295d9cabea
## Domain
security/nuclei/info

## Invariant
Fedora Default Test Page

## Context
tags: tech, fedora, discovery
cwe: 
provenance: nuclei-templates/http/technologies/default-fedora-page.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Test Page for the HTTP Server on Fedora</title>'] cond=or

## Embedding
7PwTBycB7Rj65gEG/g4DEwMADvkeBwjw/hQD6P7IAvgI/gsF9OgPGAj/4xgLBhUPCQQC//j5AAoeAQX4/gbAGhEH9ArnDP/79h0XAQf2Av78Bvj78vz3DwMC8+YOEu71FgQOf/IKBfkR8v/mCQQT/wzjA9cDDwf1+f0a4voABh3/B/P8/wIEGArm+hT0APL82Qj0DvII9h7u+gkIF/v0AfsB7jD/1vIXBPTsBAv58/4SGw0A+frrEfgJ/e/9+vX57gAL/xX5CPcYEe8H6wD+3Q0F5vsTB93z+f4DHgT95ZX25RTp8QYICAgUD/Tk7/EC7+j9DPn04gUKLxMF+QYN99gPFfURDu0E8vvnDO0F+fkQ7/zwHPv+5+z7/w8P/foc8urzEuwKExz2/Q787g0GAfon/uMcAfId+AQJDuosBacIHwv4+Rzd+AUDFPoAAxccAfn2/PYyA/T6AxwKDg3zCAX9GvXnAfz7Ben6DdgG/vsCA/f/ExgEHO/y7QMFDwwB

## Metadata
- source: marked
- severity: info
