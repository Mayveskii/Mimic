# Slot: c691ee7fc3aad525ea02c3ad
## Domain
ai

## Invariant
Kueue

## Context
    - ✔️ Large-Scale suite [testgrid](https://testgrid.k8s.io/sig-scheduling#periodic-kueue-test-large-scale-scheduling-perf-main).
- ✔️ Scalability verification via [performance tests](https://github.com/kubernetes-sigs/kueue/tree/main/test/performance).
- ✔️ Monitoring via [metrics](https://kueue.sigs.k8s.io/docs/reference/metrics).
- ✔️ Security: RBAC based accessibility.
- ✔️ Stable [release](RELEASE.md) cycle (2-3 months).
- ✔️ [Adopters](https://kueue.sigs.k8s.io/community/adopters/) running on production.

  _Based on community feedback, we continue to simplify and evolve the API to
  address new use cases_.

## Installation

**Officially supported and tested on Kubernetes 1.34 or newer**.

To install the latest release of Kueue in your cluster, run the following command:

```shell
kubectl apply --server-side -f https://github.com/kubernetes-sigs/kueue/releases/download/v0.19.4/manifests.yaml
```

The controller runs in the `kueue-system` namespace.

Read the [installation guide](https://kueue.sigs.k8s.io/docs/installation/) to learn more.

## Usage

A minimal configuration can be set by running the [examples](site/static/examples):

```shell

## Embedding
AQAA/gAAAP8B/AAAAQAAAAP/AwAAAAAAAP4AAAAAAQAAAAMAAP0A+QD+Av4AAAEAAPgBAAIAAP4AAAL+AP4A+AD/AAAAAAD/AP4A/wIAAP4BAAD6Af8I/wD+AAAAAAb/AgACAAH3Af4BAAAAAf4AAAL+AgACAAL9AAAEAAAAAP4AAAEAAQABAAD/AAACAAT+AfsA/gIABwAA/AAAAf8E/gEAAQAAAAD/AQAAAAAABPwAAAH7BAAC/wD/AAABAAQAAgAF/wEAAwAB/wAAAP4A/wEAAQAA/gAAAf4C/QH+Av4AAAL9AQAFAAH/AP8BAAH/AP0AAAAAAwAEAAD9Af8B/wH/AP8AAAH+BAABAAD/AAADAAAAAP4B/gH/AAACAAD/AP8A/wT/AP8B/gH+Av4C+wAAB/8CAAP/AAAAAAIAAP0D/gL+BAAAAAH8Af8B/QMAAQAAAAAAAAAAAAD/AAAB/wEAAAAYAAIAAvgAAAD/AP8BAAD/APwAAAMAAAAAAAAA

## Metadata
- source: /tmp/opencode/domain_ai_full/projects/README_kueue.md
- weight: 1.00

