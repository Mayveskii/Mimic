# Slot: a81cffd8addd010c
## Domain
security/nuclei/high

## Invariant
FreeScout Installer Exposure

## Context
tags: misconfig, exposure, install, freescout, vuln
cwe: 
provenance: nuclei-templates/http/misconfiguration/installer/freescout-installer.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/install']

## Gate
- word part=body values=['FreeScout Installer', 'Easy Installation and Setup Wizard'] cond=and
- status part=body values=[200] cond=or

## Embedding
+P72DSHh8v716A/oC/sRIAINB+oOABLt9hIC7/3Y+Of7BPwF7ez8DAkM3wn7Dg37CAEdAOwC8/4mEAQI/xrQDBIHAOEBCv4K9h4cAQoFBgb/Dfj4/e/2BxsG+PMYBvINF/Puf+UBBA4E9PEC//wUAhToFukQ/w4ABfIYBPoACRgCA/z4BAL++AYBGAL9AvvsAxH0IgDz7x/sC//7Avz8BgHp+SME4fED//37DwL2CvX4BwEDDfP1EgLz5fcCDeTz8vYBCgP29+4bFPT70Q//3gf38wUBB+z8+hAZCvDz54MI9Abk4f/+BAwSDPblCAMG+AMKDPT25hAMLCb76gj5FOsIAvUTBQL7///mG/bzIQf0CBYDExX78AL1BBoIDOb/AQHrDfX2If74Cgzx+QX1/wgBBvQa+QsY+fz/9QEa75r/MAT/9hDeAub0DfLwDg0HAv/8//o4BPMG9hQUAP8PAAn5CAX4/AXzE/QOB9EKBQD1Cg/9CwoFBN75//0GD/r3

## Metadata
- source: marked
- severity: high
