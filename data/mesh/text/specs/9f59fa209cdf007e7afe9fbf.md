# Slot: 9f59fa209cdf007e7afe9fbf
## Domain
specs

## Invariant
Research Domain — Invariants

## Context
# Research Domain — Invariants

Every invariant in the research domain.

---

## HYP-INV-1: Falsifiability

Every hypothesis MUST have a predicted outcome that can be proven false.

```
validation: predicted_outcome is not empty AND predicted_outcome contains measurable criteria
violation: hypothesis lacks measurable criteria → agent cannot determine confirm/refute
```

---

## HYP-INV-2: Result Traceability

Every experiment result MUST link to the hypothesis it tests.

```
validation: result.hypothesis_id == active_hypothesis.id
violation: orphaned result → cannot evaluate hypothesis
```

---

## HYP-INV-3: Literature Verifiability

Every literature slot MUST contain DOI or URL for verification.

```
validation: slot.doi is not empty OR slot.url is not empty
violation: unverifiable source → agent may cite non-existent work
```

---

## HYP-INV-4: Session Continuity

Research progress MUST be stored as mesh slots before session end.

```
validation: session end triggers OP_RESEARCH_PROGRESS_STORE + OP_SESS_SNAPSHOT
violation: progress lost between sessions → research must restart
```

---

## HYP-INV-5: Statistical Rigor


## Embedding
AgABAAIAAfkCAAAAAgABAAAAAvsCAAAAAP4AAAUAAv4A/gL/AP8C/AAAAAACAAL/AP8A/wAAAAAA/QAAAP8CAAAAA/0B/gAAAAAA/woAAAACAAMABAAC/gAAAv4DAAMAAf0DAAD9B/8EAAEAAAAF/QL+AP4A/gD8AAAE/gH7AP8CAAL/Af8BAAD6AgACAAAAAPwC/wAAAP8BAAAAAf0H/gAAAAAAAAD9AAAAAAMAAf8AAAAAAgACAAUAAAAA/wD/A/8C/wb9AgAA/gAAAQAA/wEAA/8B/gIAAgAA/gD/AP0BAAD6Af4A/wIAAAADAAQAAPsCAAAAA/8DAAMAAAABAAD/AvwGAAEAAv8C/wD/AP8BAAD/APcAAAP+AP4BAAH/AAAAAAD7BAACAAD/AP4AAAP+A/0C/wMAAgAA/wD+APoDAAD/AAAA/wD9AQACAAL+BQAAAAEAAQAA/wAAAAAC/gAAAP8YAAAAAPkCAAAAAAABAAAAAwAA/gMAAf4AAAAA

## Metadata
- source: specs-v2/domains/research/INVARIANTS.md
- weight: 1.00

