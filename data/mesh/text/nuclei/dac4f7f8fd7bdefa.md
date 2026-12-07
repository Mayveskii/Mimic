# Slot: dac4f7f8fd7bdefa
## Domain
security/nuclei/high

## Invariant
Spring Expression Language - Out of Band Template Injection

## Context
tags: spel, oob, ssti, oast, dast, vuln
cwe: 
provenance: nuclei-templates/dast/vulnerabilities/ssti/oob/spring-expression-oob.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- dsl part=body values=["contains(interactsh_protocol,'dns')", "contains(interactsh_request,'srv')"] cond=and

## Embedding
+vny7BT79wL/7wPzGP8W+/UZ/vMaDP4BCRj68vzEAwL19fcI/Pv7EfgL//8EAhAH9AQLBAYV/fMMFvEG8BbPCf4NCvv+CgAGEQ0QEwH9BQn97Pz3AQD4/hIe/fQR6vMF9u7rf/MI+v4C//b3DxT9+/3wCekC/vgI9uoABBL8DRgOAQMP8/IB/gz9/vkC+fj79w7zBv777CrsEf4V9gsBEPfs9Bb56fkKDvz5BBH4CAMC//gPAgwGCfz47O4PAOQC8gD/8wf+CPYkDP0R+foI9fry8goKF+3+/AMS/PgB55cFA/Lj8PnzBg4RGfnY9e8H+/kP+vLv9BD+KhQG7vMHHfgQDAETJw//CP/pJvr8/xsO+/ADDgTp8AgA8BMDCvkG+QDsBfL7H/rtDAfy/Pn9CAwM9wETEvgZ8P8BAwcU86j/Dgb+9Rnr3O4GCfP5ARIL8Aj4/Q81Eg33Ew0LAwYDEwYG+Pvo9/79A/r8/+vx+Pr2B/TyBPgM/QP2/Qr1/QkC

## Metadata
- source: marked
- severity: high
