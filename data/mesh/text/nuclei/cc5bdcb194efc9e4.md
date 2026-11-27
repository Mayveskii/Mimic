# Slot: cc5bdcb194efc9e4
## Domain
security/nuclei/info

## Invariant
PrexView API Test

## Context
tags: token-spray, prexview
cwe: 
provenance: nuclei-templates/http/token-spray/api-prexview.yaml

## Actions
- mimic:http_request method=GET paths=[]

## Gate
- word part=body values=['"output is a required argument"', '"status":400'] cond=and

## Embedding
5PoKAioDBgX7++XuDhMBB//6/vIMBgPz+xME6xfNEvEKAAr49O//Ag4C6gT7EgwI+fwb5QT9A/YGBQUc/Q7MIPYQ5QL7A/sEAxkMAQ3zEAv3AgD5Cw/+Cyn+Bez1//QDH/b1f88K9/YY9PTlEwMY/gvz684JEQTqBvwK8gr5DiTfCgn/4/wBBRTfA/r7A/sH8g/5FQD3ASLcE/8FBQn+IwEB+B0D1AYD9gD6A/789Qr7GxsPCOv/DgcD9/0W+e782AsGBQIFCfEu/QgI8fgG6AD68AIDDOMC7QQZCfX39IED5RLr8f72BQ4WHu/e/foF9/4I6uX92Bb/PhD07P4FAOYSDPIVDO739gbQE+X29A7/9f37DgoC+Pj5/AwA/PUV8PzkD+30Gfr1CQ71+ggT9hYA+PclBgQc9g0V9QUk/Jj3GBP8/S7k5QT/EQrs8BkY+fP97vY+Av0PCBEXAAkICwQA/AfyBwICEvv5+v8HCeP0//n2AisQDe7x9/bxChj/

## Metadata
- source: marked
- severity: info
