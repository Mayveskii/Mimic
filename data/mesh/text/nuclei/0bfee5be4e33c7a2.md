# Slot: 0bfee5be4e33c7a2
## Domain
security/nuclei/info

## Invariant
Planet eStream Login Panel - Detect

## Context
tags: panel, planet, estream, planetestream, discovery
cwe: CWE-200
provenance: nuclei-templates/http/exposed-panels/planet-estream-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/Login.aspx']

## Gate
- word part=body values=['Login - Planet eStream', 'Powered by Planet eStream', 'aria-label="Planet eStream Website'] cond=or
- status part=body values=[200] cond=or

## Embedding
+QQC+CHvCv3y9wrsARwFCvYSDPMBAw8D+CIA6/fVBfD08BMI8PQC+RECAvwDAx758vYYCAMN+g0E9/0F/B3GGQUJ+Ob2EgP97hIVBRnqAwX5GPP3Cvb6FQoD+fb7DfHuGv0BfwIZ9wAT+vT+BvUH+BDmB/AHB/YL7fcm6QEJDhQIAf/6+RodCiXr9fL/ARDq5QX2BeXzDSblBPsMHvX9BBT19yEM3voK//X0DvHw7/H6Aw0F8eP1GQUG5+4I9/H8/Bb19gvx6+wmC+0a6wEL7BP19woNCOQBCRwUAQn044L3/Q/y8gYACfwSIQrV9AsJ5QTuBAHs/AARLg0FA/r/DukR/+8S9PH5BPLhD/8BAwf1FxYFCfwA5/vmDg8O+uEM89/yGPIHEwj3CP/1CfcFBeoTA+wj8wcWBQYG7uEa+5geDBz0+xXx9+EMDu4O9SEN/PQA/PxECwD+AQYQCPkBDPwEE/7z/ejrGe/8COL//vsBAff6DwsHBPf8AAURGwLx

## Metadata
- source: marked
- severity: info
