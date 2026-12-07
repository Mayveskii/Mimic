# Slot: fa3a748fccf3ed09
## Domain
security/nuclei/info

## Invariant
EasyVista Login Panel - Detect

## Context
tags: panel, easyvista, login, detect, discovery
cwe: 
provenance: nuclei-templates/http/exposed-panels/easyvista-panel.yaml

## Actions
- mimic:http_request method=GET paths=['{{BaseURL}}/index.php']

## Gate
- dsl part=body values=['status_code == 200', 'contains_any(to_lower(body), "<title>easyvista apps</title>", "easyvista-bundle.min.js", "packages_com_easyvista_core")'] cond=and

## Embedding
5gn8DBMHDQX58QL7/x4aCOkUAPAEAfvv/xvx8fjPCfnz8xwE7P8N+xUN/APx+RkA+v4oBP0U8wMK+vwTACPEFgYI8vX6DP378xETBhfxCf0EE/v9A+r1Bhbz+/wEAu/hDPz1f/0aBQQL8f708/0aDwro+uT+FAEH9eYl6/wRCBwJF/3//CcICyH++QLzBwvl5PvxB+rrBCnw+//wFvcRDAL0BiIJ0BD//ODsEugF6Oj8/wYQ89zyJAT+6/UP/Nr96AcI+APt8PMsCwYe8v0C5hfs+wkICdv89h4cAAjt5IX9ARXs2/4C9gIXGQfW9QYO8AHyD/f3/v8UPgsJBvgFBOMMCvEh9fcD/PHXDwYPBQ38EQUDGPH+6QTxEAUVBOMF8uLpEvz5HAL1AAX0//IHD+8OBu8oAwoMCQr17OYU+Y8gDhr39Q3z8+0JCvEB+CsV+QQKCPZFDQgA++wVE/nyDvkKFADf7+zvDe8DBNkEBwAK/P3tCwoI/hD+/PkWKQvy

## Metadata
- source: marked
- severity: info
