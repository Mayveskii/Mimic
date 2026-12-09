# ADR-0018: HITL Approval Gate with Fail-Closed Timeout and Hash-Chain Audit

## Status
Accepted (2026-12-09)

## Context
Frontier research identified production safety standards: OpenAI Agents guardrails/approvals with resume-from-state, FINOS AI Governance MI-24 preventive control before high-risk actions, Viewport HITL deny-on-timeout/errors with hash-chained receipts verifiable offline, Microsoft Agent Governance Toolkit ADR-0030 action-bound fail-closed protocol. Our existing explicit_allow flag was binary (allowed/denied per call) with no pending state, no timeout enforcement, no audit trail. Dangerous skill execution (GIT_COMMIT/PUSH/SYS_EXEC/BUILD_DEPLOY) needed human-in-the-loop gating before real op dispatch could be safely enabled.

## Decision
Implement ApprovalGate in internal/quality/approval.go following combined OpenAI + Viewport + FINOS patterns: RequestApproval registers pending dangerous ops with risk_level classification; CheckApproval returns current status with automatic fail-closed timeout denial (default 5 minutes, configurable); Approve/Deny resolve requests with approver identity and reason; IsDangerousOp/RiskLevelForOp classify ops per FINOS MI-24 high-risk list. Hash-chain audit receipts use FNV-1a placeholder for structural verification (production should use HMAC-SHA256 with rotation keys). MeshController gains approvals field + ExecuteVerifiedWithApproval wrapper that checks dangerousSkills map (atomic_commit=high, hotfix=critical, safe_merge=medium) and routes through gate before allowing verified sandbox preview. Five unit tests cover basic flow, deny, timeout at 50ms, danger classification, risk levels — all PASS.

## Consequences
Positive:
- Dangerous operations cannot execute without explicit human decision
- Timeout guarantees prevent indefinite hangs (fail-closed per Viewport)
- Audit receipts provide tamper-evident trail for compliance
- Risk level classification enables graduated trust (low bypasses gate entirely)
- Resume-from-state ready: interrupted runs can query CheckApproval after approval arrives

Negative:
- Adds latency to dangerous skill invocation (approval round-trip)
- Static dangerousSkills map requires manual update when new skills added
- FNV-1a audit hash is structural placeholder, not cryptographically strong
- No UI for approval — currently CLI/MCP-only interaction

## Alternatives Considered
1. Binary allow/deny only (current explicit_allow) — rejected: no pending state, no timeout, no audit
2. External approval service — deferred: over-engineering for single-machine deployment
3. Auto-approve after N seconds — rejected: violates fail-closed principle (silence ≠ consent)
4. Per-op approval granularity — rejected: skill-level grouping reduces approval fatigue while maintaining safety boundary

## References
- OpenAI Agents guardrails/approvals docs (interruptions + resume-from-state)
- FINOS AI Governance Framework MI-24 (preventive control before high-risk action)
- Viewport HITL docs (deny-on-timeout/errors, hash-chained receipts)
- Microsoft Agent Governance Toolkit ADR-0030 (action-bound fail-closed protocol)
- EXA_RESEARCH_SYNTHESIS.md §1 item 8 (HITL gates + audit findings)
