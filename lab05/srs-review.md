# SRS Review Record · ITC Club Hub · v1.0 · 2026-12-15

## Review details

| Item | Value |
|---|---|
| SRS version reviewed | 1.1 (Team longblackcoffee) |
| Author | Team longblackcoffee (Bou Socheat, Leng Choulita, Sron Lyfang, Sarim Sereyboth, Be Sovanntheavathana) |
| Reviewer(s) | Team ISE-4G (Keo Vimeanrathbosba, Sreu Visal, Song Vansak, Lor Hengleap) |
| Review date | 2026-12-15 |
| Review method | Lab-05 10-point SRS review checklist (ISO/IEC/IEEE 29148) |

## SRS review checklist

| # | Check | Yes/No | Findings |
|---|---|---|---|
| 1 | Every requirement has a unique id and a source | Yes | Unique IDs and sources present (`NFR-03` missing `Priority`) |
| 2 | Unambiguous: no weak words (fast, easy, user-friendly, etc.) | No | No weak adjectives, but `NFR-04` has unconfirmed draft note (REV-04) |
| 3 | Singular: one "shall" per requirement | No | `NFR-03` and `NFR-07`–`NFR-12` combine multiple rules per ID (REV-03, REV-08) |
| 4 | Testable: a test or inspection can pass or fail | Yes | Concrete thresholds and boundary cases are testable |
| 5 | Complete: errors and boundaries (full, past, 24 h) covered | No | Missing error cases for `FR-01`, `FR-03`, `FR-09a`, and SMS gateway (REV-05, REV-06, REV-07, REV-09) |
| 6 | Consistent: no two requirements contradict | No | `FR-04` vs `1.2`/`1.4` waiting list; `NFR-03a`/`NFR-03b` in Section 4 missing in `3.3` (REV-01, REV-02) |
| 7 | Feasible: buildable in C++20 with a CLI in two sprints | No | `NFR-03` specifies GUI taps/WCAG pixel targets and `NFR-04` assumes a network server (REV-03, REV-04) |
| 8 | Every NFR has a measure and a load or condition | Yes | All NFRs include measurable targets and conditions |
| 9 | Each personal data field has visibility and retention | Yes | `NFR-07`–`NFR-13` specify visibility and retention/deletion |
| 10 | Scope lists what is out of scope | Yes | Section `1.2` lists 7 explicit out-of-scope items |

## Findings

| ID | SRS section / requirement | Finding and evidence | Type / severity | Proposed correction | Owner | Status |
|---|---|---|---|---|---|---|
| REV-01 | `1.2`, `1.4` vs `3.2 FR-04` | `1.2` and `1.4` state the waiting list is not in Release 1, but `FR-04` requires displaying `"FULL · join waiting list"` when 0 seats remain. | Consistent / Major | Remove `"· join waiting list"` from `FR-04` (show `"FULL"` only) or move waiting list into Release 1 scope. | Team longblackcoffee | Open |
| REV-02 | `4 Verification` vs `3.3` | Section `4` lists verification methods for `NFR-03a` and `NFR-03b`, neither of which exists in Section `3.3` (only `NFR-03` exists). | Consistent / Major | Rename `NFR-03a`/`NFR-03b` in Section `4` to `NFR-03` (or split `NFR-03` into `NFR-03a` and `NFR-03b`). | Team longblackcoffee | Open |
| REV-03 | `3.3 NFR-03` | `NFR-03` bundles three separate requirements (5 taps / 60 s usability, WCAG 2.2 AA GUI contrast & `24x24` CSS px targets, and CLI `--no-color`) and is missing `Priority`. | Singular / Major | Split into separate NFRs, add `Priority`, and move WCAG/tap rules to future GUI scope since Release 1 is CLI-only (`1.2`, `DC-04`). | Team longblackcoffee | Open |
| REV-04 | `3.6 NFR-04` | Contains unconfirmed placeholder note `*(number to confirm against Lab-02 QAS-04)*` and specifies `"100 requests per minute"` per `"client"`, which assumes a network server rather than a local CLI (`DC-04`). | Unambiguous / Major | Confirm the threshold against `Lab-02 QAS-04` and clarify how rate-limiting applies to a local CLI. | Team longblackcoffee | Open |
| REV-05 | `3.2 FR-09a`, `FR-09b` | `FR-09a` covers checking in a `Registered` student and `FR-09b` covers already `CheckedIn`, but neither states the system response when checking in an unregistered or `Cancelled` student. | Complete / Major | Add `FR-09c` specifying the rejection message when a student has no `Registered` status for the event. | Team longblackcoffee | Open |
| REV-06 | `3.2 FR-01`, `FR-03` | `FR-01` does not state the error behaviour when a duplicate club name is submitted, and `FR-03` does not reject an event whose start time is in the past. | Complete / Major | Add explicit rejection rules for duplicate club names and past-dated event creation. | Team longblackcoffee | Open |
| REV-07 | `3.2 FR-11b` vs `3.1`, `5.1` | `FR-11b` requires sending SMS reminders, but `3.1 External systems` and `5.1 Assumptions` only mention an e-mail service and the ITC student directory (no SMS gateway). | Complete / Minor | Add the SMS gateway to `3.1` and `5.1`, or defer `FR-11b` out of Release 1. | Team longblackcoffee | Open |
| REV-08 | `3.6 NFR-07`–`NFR-12` | Several privacy NFRs combine multiple independent rules in one ID (e.g., `NFR-10` mixes opt-in collection, screen hiding, reader restriction, and 3 deletion triggers). | Singular / Minor | Keep as-is if tested together, or split retention/deletion rules from visibility rules for cleaner test mapping. | Team longblackcoffee | Open |
| REV-09 | `3.1 External interfaces` | CLI commands for `register`, `cancel`, `check-in`, and `report`, plus CSV columns for `students.csv`, `memberships.csv`, and `registrations.csv`, are marked `"to be decided"` / `"to be fixed"`. | Complete / Minor | Define provisional CLI command signatures and CSV headers before Sprint 1 implementation begins. | Team longblackcoffee | Open |

## Resolution and re-review

| Finding IDs | Change made / reason not changed | Re-reviewer and date | Result |
|---|---|---|---|
| Pending | Awaiting Team longblackcoffee response | Pending | Open |

## Approval

- Author response: Pending
- Reviewer approval or outstanding objections: Pending (9 findings logged)