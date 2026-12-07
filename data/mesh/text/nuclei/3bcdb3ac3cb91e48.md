# Slot: 3bcdb3ac3cb91e48
## Domain
security/nuclei/low

## Invariant
Basic CL.TE - HTTP request smuggling

## Context
tags: cl-te, smuggling, vuln
cwe: 
provenance: nuclei-templates/http/vulnerabilities/smuggling/cl-te-http-smuggling.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=['contains(body_2, "Unrecognized method GPOST")'] cond=or

## Embedding
6/r8+ibxBf7x+g70DA0PEPL+/QMQDAj6+QEG+vrMCADrAgkEBu/9DhQK/f/8+/0N/w0ODO0NCvMdDP8D/hjRAwkE/Qz4BP/+8yUXBf4A8P7qDAP6C/3+DRwA9O0QBuQBE/v4f/wEAwsSBP7i+v8EFAvr8ewDBwEB+O4l+Qf+FBcLKPME+/7xDwHwBfbx7/bq8wDyEfPzBRn3+P8GDgQD+wL08ywM2wIPBvnrBf7/8vr8BfoQ8Of7IPwJ5gIR+dwG9/b9C/79BPYqE/AS7gMI6AcB/fsC+uv0AQ8X+uvtAIsE+gUE3/wI9AoaDunTAQcP/AIPBuLr6fr+Nwv/6Ab/CuUCBPMVEwP5+QLtD/jt+RkE/A78CPIE9v4B+ggaCPAE8w7vFOz1Kgzx+Bvq9vYLCwcV9fkXA/weEQr/+u4FCZcNJQj7/SDi3fkRCv7vBRAH7eED9/05D/4N/RwO/fYFCAcAB/rx+evuEvcB/e8L7g/3/wv1+hIU++bxChD+FgwA

## Metadata
- source: marked
- severity: low
