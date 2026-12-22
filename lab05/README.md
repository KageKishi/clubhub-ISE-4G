# Lab 05 · Requirement Engineering · ITC Club Hub · v1.0 · 2026-12-11

Completed Requirement Engineering artifacts for **ITC Club Hub** (Team ISE-4G), baselined at SRS `v1.0` (`srs-v1.0`) following client elicitation, peer review, MoSCoW prioritisation, and traceability verification.

## Files in this lab

| File                   | Purpose                                                                         |
| ---------------------- | ------------------------------------------------------------------------------- |
| `interview-script.md`  | Script and open questions for the 20-minute client interview                    |
| `interview-notes.md`   | Timestamped record and summary of the stakeholder interview                     |
| `raw-needs.csv`        | Raw stakeholder needs extracted from interview evidence                         |
| `requirements.md`      | Structured UR, FR, NFR, and rejected/deferred needs                             |
| `conflicts.md`         | Conflicting stakeholder positions and documented resolutions                    |
| `user-stories.md`      | INVEST user stories, acceptance criteria, and scenarios                         |
| `use-case-register.md` | Use-case index and detailed specification for UC-02                             |
| `srs.md`               | ISO/IEC/IEEE 29148-adapted Software Requirements Specification (`v1.1` baseline) |
| `srs-review.md`        | Peer-review findings on the partner team's SRS and resolutions                  |
| `backlog.csv`          | Estimated and MoSCoW-prioritised story backlog with GitHub issue links          |
| `traceability.csv`     | Requirement-to-source, story, design, and planned GoogleTest links              |
| `prototype/index.html` | Offline clickable registration wireframe (Challenge)                            |
| `prototype-validation.md` | External usability test protocol, session logs, and findings (Challenge)     |
| `change-requests/CR-001.md` | Approved change request for displaying cancellation deadline (`FR-16`, Challenge) |
| `change-requests/CR-002.md` | Approved change request for `FULL` / waitlist status in event list (`FR-17`, Challenge) |
| `README.md`            | Lab 05 overview, inputs reused, backlog metrics, quadrant chart, and change log |

## Inputs reused

| Input                                | Expected earlier-lab source  | Version / commit used     | Status / fallback                                             |
| ------------------------------------ | ---------------------------- | ------------------------- | ------------------------------------------------------------- |
| Problem statement and stakeholders   | `lab01/problem-statement.md` | Fallback from Setup table | Confirmed with client during Lab 05 interview                 |
| Quality attribute scenarios          | `lab02/application-type.md`  | Fallback from Setup table | Derived into measurable NFR-01 to NFR-06 in `srs.md`          |
| Data inventory and privacy decisions | `lab03/` inventory           | Fallback from Setup table | Mapped to PR-01 to PR-04 in `srs.md`                          |
| Process / semester plan              | `lab04/iteration-plan.md`    | Fallback from Setup table | Aligned with Sprint 1 (weeks 9–10) and Sprint 2 (weeks 11–12) |

### Fallback facts verified

- **Problem context:** Clubs currently announce events on social media and collect sign-ups via spreadsheets/paper, causing overbooking and missing attendance overviews. Confirmed with client.
- **Quality scenarios:** Targets adapted into `srs.md` (first-time registration ≤ 60 s, single check-in ≤ 500 ms for 500 registrations, monthly report ≤ 2 s for 40 events / 5,000 registrations, atomic writes with 0 corrupted records, restart ≤ 3 s).
- **Privacy:** Only student ID, full name, and ITC email are stored (phone numbers excluded); attendee lists restricted to Organiser/Club leader roles; PII purged or anonymised after 12 months via `data purge`.
- **Schedule:** Sprint 1 covers all 5 Must stories (`US-01` to `US-05`, 19 SP); Sprint 2 covers Should stories (`US-06` to `US-08`, 13 SP); Could stories (`US-09` to `US-10`, 7 SP) are scheduled for Sprint 3.

## Prioritisation and traceability checks

- **Client MoSCoW priorities:** Assigned with the client in `lab05/backlog.csv` (5 Must, 3 Should, 2 Could, 2 Won't).
- **Must share:** `19 SP / 39 SP = 48.7 %` (limit ≤ 60 % of Must + Should + Could points; no story exceeds 8 SP).
- **Backlog stories and issue numbers:** All 5 Must stories (`US-01` to `US-05`) have labelled (`story`, `must`) GitHub issues linked in `lab05/backlog.csv` (`#1`–`#5` — update if your repo issue numbers differ).

### Value vs effort (Must & Should stories)

```mermaid
quadrantChart
    title Value vs Effort for Must and Should Stories
    x-axis Low Effort --> High Effort
    y-axis Low Value --> High Value
    quadrant-1 Plan carefully
    quadrant-2 Do first
    quadrant-3 Fill in later
    quadrant-4 Defer
    US-01: [0.63, 0.95]
    US-02: [0.63, 0.90]
    US-03: [0.38, 0.98]
    US-04: [0.38, 0.82]
    US-05: [0.38, 0.78]
    US-06: [0.63, 0.82]
    US-07: [0.63, 0.78]
    US-08: [0.38, 0.74]
```

## Traceability gaps

- `FR-10` (register/approve a Club), `NFR-01` (first-time registration ≤ 60 s via `--help`), `NFR-02a`/`NFR-02b` (CLI single-line `stderr` error & exit codes), `NFR-05` (atomic write crash safety), `NFR-06` (restart ≤ 3 s), and `PR-04` (excluded PII fields) are marked `gap` in `traceability.csv` because they are not yet linked to a story ID in `backlog.csv`.
- All `FR-01`–`FR-15`, `NFR-01`–`NFR-06`, and `PR-01`–`PR-04` rows have `design_element` set to `TBD (Lab-06)` until the UML/architecture models are created in Lab 06.
- Task 3 now provides 18 detailed stories (`US-01`–`US-18`) with two Gherkin scenarios each and INVEST checks for `US-08`, `US-11`, and `US-15`.
- `UC-02 Register for an event` is complete with five main steps, past-event, duplicate, full-event, invalid-ID, and storage-failure alternatives, plus its Mermaid activity flow.

## Change log

| Date       | Version | What changed                                                                               | Who                 |
| ---------- | ------- | ------------------------------------------------------------------------------------------ | ------------------- |
| 2026-12-09 | 0.1     | Initial SRS draft and Lab 05 templates                                                     | Song Vansak         |
| 2026-12-10 | 0.2     | Completed interview script and follow-up questions                                         | Keo Vimeanrathbosba |
| 2026-12-11 | 1.0     | Completed SRS, backlog, traceability matrix, Must issues, and README baseline              | Keo Vimeanrathbosba |
| 2026-12-12 | 1.0     | Finalised Task 5 backlog, traceability matrix, Must GitHub issues, and README              | Song Vansak         |
| 2026-12-15 | 1.0     | Completed Task 3 with 18 INVEST stories, Gherkin scenarios, and the UC-02 textual use case | Team ISE-4G         |
| 2026-12-22 | 1.1     | Challenge: completed prototype validation (`U1`, `U2`), `CR-001`/`CR-002`, `srs-v1.1`, and updated backlog/traceability | Team ISE-4G         |