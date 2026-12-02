# Fundamental Software Engineering Activities — Club Hub

- **Team:** Team 4G (4 Goats) — Keo Vimeanrathbosba, Sreu Visal, Lor Hengleap, Song Vansak
- **Repository:** `clubhub-ISE-4G`
- **Version:** `v1.0`
- **Date:** `2026-12-02`

## Overview Table

| Activity | What happens in Club Hub | Who leads | Weeks | Artifact | Done when |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Specification** | Gather club officer and student attendance requirements; write user stories and business rules for event registration, cancellation, and capacity limits; document functional and non-functional requirements in the SRS. | Product Owner — Keo Vimeanrathbosba | Weeks 2–4 | `lab05/srs.md` | The TA or instructor approves `lab05/srs.md` via review comment or email, and all core club/attendance stories have acceptance criteria. |
| **Design and implementation** | Model domain classes, interfaces, and attendance/registration state transitions; implement `RegistrationService::register` and `RegistrationService::cancel` plus attendance tracking and CSV/data handling modules. | Software Architect / Lead Developer — Sreu Visal with Lor Hengleap | Weeks 4–9 | `src/` and `docs/design/` | Core modules compile cleanly with zero warnings in CI and pass initial module integration checks against the design model. |
| **Validation** | Write unit and integration tests for registration, cancellation, duplicate sign-ups, and attendance tracking; verify edge cases such as full event capacity and invalid member IDs against requirements. | QA & Verification Lead — Lor Hengleap | Weeks 7–11 | `tests/` and `lab04/validation-report.md` | All automated test suites pass (green) in CI and every requirement in `lab05/srs.md` maps to at least one verified test case. |
| **Evolution** | Triage post-release feedback and defect reports from club demos; refine workflows, add follow-up enhancements, and record versioned changes and architectural updates across releases. | Release & Evolution Lead — Song Vansak (with Product Owner Keo Vimeanrathbosba) | Weeks 11–14 | `CHANGELOG.md` and `docs/evolution/` | Release notes are updated in `CHANGELOG.md` for each milestone tag and accepted changes are merged into `main` with passing CI. |

---

## Sub-Activities and ISO/IEC/IEEE 12207 Mapping

### 1. Specification
- **Sub-activities:**
  1. **Elicitation:** Interview student club organizers, members, and course stakeholders to capture event sign-up, cancellation, and attendance tracking needs.
  2. **Analysis:** Resolve conflicting rules (such as late cancellation cutoffs, waitlist behavior, and attendance eligibility) and identify edge cases.
  3. **Specification:** Write structured user stories, domain rules, and acceptance criteria into `lab05/srs.md`.
  4. **Validation of requirements:** Review stories and rules with teammates and the TA to confirm completeness, consistency, and testability before full coding.
- **ISO/IEC/IEEE 12207 technical processes:** **Stakeholder Needs and Requirements Definition** and **System/Software Requirements Definition**.

### 2. Design and implementation
- **Sub-activities:**
  1. **Architectural & interface design:** Define module boundaries, service contracts (such as registration and attendance services), and data structures.
  2. **Detailed component design:** Specify class responsibilities, state transitions (for example, registered, cancelled, and attended states), and error handling.
  3. **Implementation:** Build the core classes and service methods (including `RegistrationService::register` and `RegistrationService::cancel`) and data-processing utilities in `src/`.
  4. **Code review & refactoring:** Conduct peer reviews via pull/merge requests to keep code modular, readable, and aligned with the design.
- **ISO/IEC/IEEE 12207 technical processes:** **Architectural Design** and **Implementation**.

### 3. Validation
- **Sub-activities:**
  1. **Test planning:** Define test cases covering happy paths, capacity limits, duplicate registrations, cancellations, and attendance accuracy.
  2. **Automated unit & integration testing:** Implement repeatable test suites under `tests/` and wire them into the CI pipeline.
  3. **Defect logging & verification:** Reproduce reported bugs, verify fixes, and confirm no regressions in existing Club Hub features.
  4. **Requirements traceability check:** Cross-check verified test results against the requirements in `lab05/srs.md`.
- **ISO/IEC/IEEE 12207 technical processes:** **Verification** and **Validation**.

### 4. Evolution
- **Sub-activities:**
  1. **Feedback & issue triage:** Collect usability findings, bug reports, and feature requests after sprint reviews and club demos.
  2. **Impact & scope assessment:** Evaluate effort, risk, and priority for requested changes before scheduling them into upcoming iterations.
  3. **Incremental updates & migrations:** Apply approved enhancements, refactorings, or schema/data updates without breaking existing workflows.
  4. **Release documentation:** Record user-facing changes, fixes, and known limitations in `CHANGELOG.md`.
- **ISO/IEC/IEEE 12207 technical processes:** **Maintenance** and **Configuration Management**.

---

## Overlaps and Loops

1. **Sprint review feedback to specification loop (Week 10 to Week 11):** After the Week 10 milestone/sprint review and demo, feedback from club organizers and reviewers reveals missing cancellation/attendance edge cases, triggering new user stories and a requirements update pass in Week 11 before further implementation.
2. **Validation failure to design and implementation loop (Weeks 8–10):** When test cases in `tests/` fail on boundary conditions (such as concurrent registration/cancellation or invalid input states), implementation and class/service logic in `src/` are revised and re-tested until CI passes.
3. **Evolution triage to specification and implementation loop (Weeks 11–13):** Post-demo enhancement requests logged during Week 11 evolution are scoped into concise requirements updates and implemented/verified in Weeks 12–13 ahead of final release documentation in `CHANGELOG.md`.