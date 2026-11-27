# Slot: f58de8ddfaa8a8e5
## Domain
security/nuclei/info

## Invariant
WebcamXP 5 Login Panel - Detect

## Context
tags: iot, edb, discovery
cwe: CWE-200
provenance: nuclei-templates/http/iot/webcamxp-5.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/home.html']

## Gate
- word part=body values=['<title>webcamXP 5</title>'] cond=or
- status part=body values=[200] cond=or

## Embedding
7f8J7xwMDw/x/hPv/xsT9/n7/gELAgvi9BkB8v/W+fwB/w3u+/j9+f/z+f8C9xYE/fwi/ggQ/w0EAQ8G+RjKHwsS8PH5//j+5g0CGxXo/v3yGPwACQEEBQz76fbo//PhD/zvf+sQAP8W8Pr69/0F9xbt//nuCAcB8fYi+/UGBxYBCvsBEwgUFSf0AfkH/h3q4wnzDPbsAyb2DgMPD/0BBgf1/yUHz/f/9PTmEPrt8fPzEPoJ8en0C/gE7vIZ/ub66hMO+wTxAeYmE/4j8v3x8RDy/BEGCObvByMMCe754oj8/hPx2v/7Bg4aHAHb+wgS7gD++AHz+xIRNgYWBPoNEuwOEu8aBPHzBfTQAv4NAhXzFBL2BQ0B/gLxAA8Q6vMZ8evyHu8LKgb8EwYA7/8OA+4XAfsf8ggSDAgA5u8S85IWDgbwCQzs8PUF/gQC/ScK7fUI8P02AfwN/v4VA/LkB/IDEwXT7wDpDvT5BO38BgIXBfj1DxEVDfzqAPwCDgL4

## Metadata
- source: marked
- severity: info
