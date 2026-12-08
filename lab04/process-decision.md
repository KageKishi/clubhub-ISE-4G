# PDR-001: Software Development Process Choice for Club Hub

- **ID:** PDR-001
- **Status:** Accepted
- **Date:** `2026-12-08`
- **Deciders:** Keo Vimeanrathbosba (Product Owner), Sreu Visal (Software Architect / Lead Developer), Lor Hengleap (QA & Verification Lead), Song Vansak (Release & Evolution Lead)

## Context

1. **Team size and weekly hours (`charter`):** Team 4G (4 Goats) has 4 members with bounded weekly study/project hours per member (per the team charter), making heavy ceremonies and excessive documentation unsustainable.
2. **Client availability (`case-study brief`):** Stakeholder and TA/client feedback occurs at scheduled reviews and checkpoints rather than through continuous daily availability (per the case-study brief).
3. **Fixed milestones in weeks 8 and 14 (`case-study brief`):** The schedule enforces hard milestone gates—Checkpoint 1 in Week 8 and final submission in Week 14 (per the case-study brief).
4. **Requirements clarity today (`problem statement`):** Core Club Hub needs around event registration, cancellation, and attendance tracking are stated at a high level, while detailed edge cases, validation rules, and UI/CLI workflows are refined iteratively (per the problem statement).
5. **Team experience with C++, CMake, and sprints:** The team has practical experience with C++ and iterative sprint work, while CMake build configuration and automated test wiring require deliberate setup early so builds do not break across branches.

## Options Considered

| Option | Process Model | Weighted Score (Task 2) | Pro | Con |
| :--- | :--- | :---: | :--- | :--- |
| **Option A** | Waterfall | 2.75 / 5.00 | Clear upfront specification and predictable milestone artifacts early in the semester. | Rigid phases delay feedback and make late requirement or edge-case changes costly. |
| **Option B** | Incremental delivery | 4.05 / 5.00 | Delivers working CLI slices early and exposes schedule risk before week 14. | Lacks fixed short sprint retrospectives and feedback loops for evolving rules. |
| **Option C** | Scrum-style iterative | 4.40 / 5.00 | Highest Task 2 score; fast adaptation to evolving rules, fits weekly TA reviews, and surfaces risks early. | Minimal upfront architectural/modelling structure can cause rework before Checkpoint 1 (Week 8). |
| **Option D** | No defined process (Ad-hoc) | n/a | Zero ceremony or planning overhead at the start of the week. | Leads to uncoordinated merges, missing tests, unclear ownership, and high risk of failing Week 8 and Week 14 milestones. |

## Decision

We adopt a **Tailored Hybrid based on the Task 2 winner (Option C: Scrum-style iterative, 4.40)**: structured requirements (Weeks 5–6) and domain/system modelling (Week 7) ahead of Checkpoint 1 (Week 8), followed by two timeboxed Scrum-style sprints (Weeks 9–12), a dedicated hardening week (Week 13), and final submission (Week 14).

This decision is consistent with Task 2 (`4.40` winner): we keep Scrum-style iterative sprints for implementation (`Weeks 9–12`), while adding focused upfront specification and UML modelling (`Weeks 5–7`) specifically to satisfy the fixed Checkpoint 1 gate (`Week 8`) and align C++/CMake interfaces across four members. Waterfall (Option A, `2.75`) is too inflexible for evolving edge cases, Incremental without sprint loops (Option B, `4.05`) provides weaker feedback cadence, and Option D is rejected due to integration and deadline risks.

### Tailoring Table

| Element | Reference Practice | Tailoring for Club Hub (Team 4G) |
| :--- | :--- | :--- |
| **Up-front work** | Comprehensive requirements baseline and full system design before coding. | Focused requirements specification in Weeks 5–6 and core domain/interface modelling in Week 7, sized to hit Checkpoint 1 in Week 8 without over-documenting. |
| **Iteration length** | Fixed 2-week sprints throughout the entire lifecycle. | 1- to 2-week sprint cycles between Week 8 and Week 12, followed by a dedicated 1-week hardening sprint in Week 13 before Week 14 submission. |
| **Meetings** | Daily stand-ups, formal sprint planning, sprint review, and retrospective. | Short async/in-person check-ins twice per week plus focused planning, review, and retrospective sessions per sprint to fit our 4-person charter hours. |
| **Roles** | Dedicated Scrum Master, Product Owner, and large cross-functional engineering team. | 4-member shared ownership: Keo Vimeanrathbosba (Product Owner), Sreu Visal (Architect / Lead Developer), Lor Hengleap (QA & Verification Lead), Song Vansak (Release & Evolution Lead). |
| **Documents** | Heavyweight SRS, SDS, test plans, and formal change control boards. | Lightweight, living markdown artifacts (`lab05/srs.md`, design notes, `CHANGELOG.md`) kept directly in the repository alongside code and tests. |
| **Definition of Done** | Code complete, peer reviewed, 100% test coverage, staging deployed, and PO sign-off. | Code merged to branch, builds cleanly via CMake in CI, passes unit/integration tests in `tests/`, peer reviewed, and meets story acceptance criteria. |
| **Hardening** | Optional release stabilization sprint in large multi-team releases. | Mandatory Week 13 hardening dedicated to bug fixes, edge-case validation, CMake/CI stability, and release readiness prior to Week 14 submission. |

## Consequences

### Positive Consequences
- **Earlier architectural alignment:** Modeling in Week 7 clarifies classes, interfaces, and CMake targets before heavy feature coding scales up.
- **Controlled feedback loops:** Sprint reviews and the dashed feedback loop to the product backlog let us incorporate new stories without derailing active tasks.
- **Higher release confidence:** A dedicated Week 13 hardening phase reduces last-minute defects before the Week 14 submission.

### Negative Consequences / Risks and Mitigations
1. **Risk: Over-investing in Weeks 5–7 and squeezing coding time:** Spending too long on documentation or diagrams could shrink implementation time before Week 8.
   - *Mitigation:* Timebox Weeks 5–6 to core requirements/stories and Week 7 to essential classes, state transitions, and module interfaces needed for Checkpoint 1.
2. **Risk: Build/integration friction in C++ and CMake across four members:** Parallel branches could break CMake builds or test targets.
   - *Mitigation:* Enforce small pull requests, keep CMake targets modular, and require green CI builds before merging.
3. **Risk: Scope creep from sprint review backlog additions:** New stories added from sprint reviews could overload remaining weeks.
   - *Mitigation:* Have the Product Owner prioritize new backlog items against the Week 14 deadline and defer low-priority items.

## Mermaid Diagram

```mermaid
flowchart TD
   PB[("Product Backlog<br/>Role: Product Owner")]
   REQ["Requirements Phase (Weeks 5–6)<br/>Role: Product Owner"]
   MOD["Modelling (Week 7)<br/>Role: Software Architect"]
   CP1{"Checkpoint 1 (Week 8)<br/>Role: Product Owner & Architect"}
   PLAN["Sprint Planning<br/>Role: Product Owner"]
   DEV["Development and Testing<br/>Role: Lead Developer & QA Lead"]
   REV["Sprint Review<br/>Role: Product Owner"]
   RETRO["Sprint Retrospective<br/>Role: All Team Members"]
   MORE{"More Sprints Needed?<br/>Role: Product Owner"}
   HARD["Hardening (Week 13)<br/>Role: QA Lead & Release Lead"]
   SUB["Submission (Week 14)<br/>Role: Release Lead"]

   PB --> REQ
   REQ --> MOD
   MOD --> CP1
   CP1 -->|Approved| PLAN
   CP1 -->|Rework| MOD
   PLAN --> DEV
   DEV --> REV
   REV -.->|"New / Refined Stories"| PB
   REV --> RETRO
   RETRO --> MORE
   MORE -->|Yes| PLAN
   MORE -->|No| HARD
   HARD --> SUB
```

## Approvals

- Keo Vimeanrathbosba (Product Owner), 2026-12-08: approved
- Song Vansak (Scrum Master / Release & Evolution Lead), 2026-12-08: approved
- Lor Hengleap (QA & Verification Lead), 2026-12-08: approved
- Sreu Visal (Software Architect / Lead Developer), 2026-12-08: approved