/* AUTO-GENERATED from skill_contracts.yaml — DO NOT EDIT */
/* Regenerate: python3 scripts/gen_skill_contracts.py */
#ifndef SKILL_CONTRACTS_H
#define SKILL_CONTRACTS_H

#include <stdint.h>

typedef struct {
    const char* name;
    uint32_t name_hash;       /* FNV-1a for fast lookup */
    const char* when_to_use;   /* newline-separated */
    const char* when_not_to_use;
    const char* preconditions;
    const char* procedure_json; /* JSON array of steps */
    const char* invariants;
    const char* never_rules;
    int step_count;
} SkillContract;

#define SKILL_CONTRACT_COUNT 4

static const SkillContract g_skill_contracts[] = {
    {
        .name = "atomic_commit",
        .name_hash = 0x049E68E4u,
        .when_to_use = "User asks to save/checkpoint/commit changes\nTask completed and work needs persisting to git\nBefore starting new task (clean state checkpoint)",
        .when_not_to_use = "Merge conflicts exist (resolve first)\nNo staged or modified files (nothing to commit)\nUser explicitly says 'don't commit yet'",
        .preconditions = "Repository exists at path\nAt least one file modified or staged\nNo unresolved merge conflicts",
        .procedure_json = "[{\"step\": 1, \"op\": \"OP_GIT_STATUS\", \"params\": {\"path\": \".\"}, \"expect\": \"working tree status; STOP if conflicts detected\"}, {\"step\": 2, \"op\": \"OP_GIT_DIFF\", \"params\": {\"staged\": false}, \"expect\": \"diff for model review; model confirms before proceeding\"}, {\"step\": 3, \"op\": \"OP_GIT_ADD\", \"params\": {\"files\": \"<explicit_list>\"}, \"note\": \"NEVER git add . \\u2014 only explicitly named files\"}, {\"step\": 4, \"op\": \"OP_GIT_COMMIT\", \"params\": {\"message\": \"<descriptive_message>\"}, \"expect\": \"commit hash returned; verify clean tree after\"}]",
        .invariants = "After completion: git status shows clean working tree\nFiles staged == files committed (no hidden additions)\nDiff reviewed == diff committed (no surprise changes)\nCommit message non-empty and descriptive",
        .never_rules = "NEVER git add . without explicit file list\nNEVER commit if conflicts exist\nNEVER commit without reviewing diff\nNEVER empty commit message",
        .step_count = 4,
    },
    {
        .name = "build_and_test",
        .name_hash = 0x2D6429C6u,
        .when_to_use = "Code changes need compilation verification\nBefore committing (ensure tests pass)\nAfter pulling/updating dependencies",
        .when_not_to_use = "No code changes since last successful build\nBuild system not configured for this project",
        .preconditions = "Build tool available (make/go/cargo/etc.)\nDependencies installed",
        .procedure_json = "[{\"step\": 1, \"op\": \"OP_BUILD_COMPILE\", \"params\": {\"target\": \"<default_or_specified>\", \"dir\": \".\"}, \"expect\": \"compilation succeeds; capture warnings\"}, {\"step\": 2, \"op\": \"OP_BUILD_TEST\", \"params\": {\"dir\": \".\", \"filter\": \"<optional_pattern>\"}, \"expect\": \"all tests pass; capture failures\"}]",
        .invariants = "Compilation exit code 0\nAll test suites pass (or known-flaky excluded with justification)\nNo new compiler warnings introduced",
        .never_rules = "NEVER skip tests before commit\nNEVER ignore compilation errors",
        .step_count = 2,
    },
    {
        .name = "safe_merge",
        .name_hash = 0xFDDF7E67u,
        .when_to_use = "Feature branch ready for integration\nAll tests pass on feature branch\nTarget branch hasn't diverged problematicly",
        .when_not_to_use = "Conflicts expected (use rebase instead)\nTests failing on either branch\nForce-push would be required",
        .preconditions = "Feature branch builds and tests green\nTarget branch accessible",
        .procedure_json = "[{\"step\": 1, \"op\": \"OP_GIT_CHECKOUT\", \"params\": {\"branch\": \"<target>\"}, \"expect\": \"on target branch; clean tree\"}, {\"step\": 2, \"op\": \"OP_GIT_MERGE\", \"params\": {\"branch\": \"<feature>\", \"strategy\": \"ff-only\"}, \"expect\": \"fast-forward merge; no conflict resolution needed\"}, {\"step\": 3, \"op\": \"OP_GIT_STATUS\", \"params\": {\"path\": \".\"}, \"expect\": \"clean tree confirms merge success\"}]",
        .invariants = "Merge was fast-forward (no merge commit created)\nNo conflicts resolved manually\nWorking tree clean after merge",
        .never_rules = "NEVER force-push after merge\nNEVER merge with failing tests\nNEVER squash without explicit approval",
        .step_count = 3,
    },
    {
        .name = "hotfix",
        .name_hash = 0xB5E5D5AFu,
        .when_to_use = "Production emergency requiring immediate fix\nNormal feature branch workflow too slow\nFix is small, well-tested, low-risk",
        .when_not_to_use = "Complex changes needing review cycle\nMultiple interacting fixes needed\nNo test coverage for affected code",
        .preconditions = "Issue reproduced and understood\nMinimal fix identified\nProduction access confirmed",
        .procedure_json = "[{\"step\": 1, \"op\": \"OP_GIT_CHECKOUT\", \"params\": {\"branch\": \"main\"}, \"expect\": \"on main; clean tree\"}, {\"step\": 2, \"op\": \"OP_FILE_EDIT\", \"params\": {\"path\": \"<affected_file>\", \"oldString\": \"<buggy>\", \"newString\": \"<fixed>\"}, \"expect\": \"minimal targeted change\"}, {\"step\": 3, \"op\": \"OP_BUILD_TEST\", \"params\": {\"dir\": \".\", \"filter\": \"<relevant_tests>\"}, \"expect\": \"tests pass confirming fix\"}, {\"step\": 4, \"op\": \"OP_GIT_ADD\", \"params\": {\"files\": [\"<fixed_files>\"]}}, {\"step\": 5, \"op\": \"OP_GIT_COMMIT\", \"params\": {\"message\": \"fix: <description> (hotfix)\"}}]",
        .invariants = "Change is minimal and targeted (not refactoring)\nTests confirm fix works\nCommit message indicates urgency",
        .never_rules = "NEVER include unrelated changes in hotfix\nNEVER skip testing even under pressure\nNEVER hotfix without reproduction",
        .step_count = 5,
    },
};

#endif /* SKILL_CONTRACTS_H */
