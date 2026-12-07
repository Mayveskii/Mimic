# Slot: dde5ec7e141cf6d9
## Domain
security/nuclei/info

## Invariant
Splash - Detect

## Context
tags: tech, splash, detect, discovery
cwe: CWE-200
provenance: nuclei-templates/http/technologies/splash-rendering-service.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}']

## Gate
- word part=body values=['<title>Splash', 'splash.loadExample'] cond=and
- status part=body values=[200] cond=or

## Embedding
8vcOBiLlAwv27wDn+xMCGAsWBfkcCP3s6x789gXV/O74+hMCB/IDB/oH6QD8EQQQAf8f+AAR/QQhEwLyABTUFQED6vb9/goI7x0N/wj5/fX39fUA9QTyGBMD6/8ADen/Ie0Af/AK+AMR9OPpAwAe9Afk8d/vBPfu/Q4q8/D+JB76Dvj/+QULDSDo8RQD/gfu+hnoBvwB/CbwAvsDHQcCD/f4+BwA0QMKAfbbGQH/7vboFhEI/f0BGAX/9vISFOrp9/0Y+w0AD/MaC/EM7wj95/7s9AMJDOL+DBgM9vPv45L49QD49AT2DQ4UBv/O/fMV7gEKAfv//hb5PhD1/PX9++35GPEKAPn0+P3gGfbzAgQEDP71CQUD5//69hEK7AAQ4/HqBu8EGQP8CAH73xAIE/QaAfYQ+/YK8QgA7/QY/5QCJyDqAiPy9vb4CfkSAhEZ+vMG//w3/fML/AoSGecLA/b5GP4H/PwBCuf7/uoDAQAI/wXv+xUd+/LxBg0JIhT/

## Metadata
- source: marked
- severity: info
