# Lab-04 · Software Development Processes · Team clubhub-ISE-4G
Version 1.0 · 2026-12-02 · Authors: Keo Vimeanrathbosba, Song Vansak, Lor Hengleap, Sreu Visal

## Files of this lab

| File | Task | Description |
| --- | --- | --- |
| `fundamental-activities.md` | 1 | Four fundamental activities, leads, semester weeks, artifacts, 12207 mapping, and loops |
| `scores/*.md` | 2 | Individual process scores (`KageKishi.md`, `keovimeanrathbosba-dev.md`, `songvansak19.md`, `visal-rg.md`) |
| `process-comparison.md` | 2 | Team weighted comparison of Waterfall, Incremental, and Scrum-style with sensitivity check |
| `process-decision.md`, `process.mmd` | 3 | PDR-001 and the process diagram |
| `iteration-plan.md` | 4 | Sprint/iteration plan |
| `reuse-inventory.md` | 5 | Make-or-reuse table (8 needs), licence compatibility check, and CTest verification |
| `v-model-trace.md` | Challenge | Four-level V-model trace for REQ-12 and two Gherkin acceptance scenarios (`AT-12`) |
| `cmmi-reflection.md` | Challenge | CMMI maturity reflection (Level 1), Configuration Management practice, 3 actions, and target |
| `../CMakeLists.txt` | 5, Challenge | FetchContent: `googletest` `v1.17.0`, `rapidcsv` `v8.84`, `csv_smoke_test`, and `cancellation_rule_test` |
| `../tests/csv_smoke_test.cpp`, `../tests/data/events.csv` | 5 | Smoke test verifying `rapidcsv` and `GoogleTest` build, link, and read CSV data |
| `../include/clubhub/CancellationPolicy.hpp`, `../tests/cancellation_rule_test.cpp` | Challenge | `clubhub::canCancel` (`REQ-12`) and 4 unit tests (`UT-12`) |

## Inputs reused

| Input | File | Version (commit) |
| --- | --- | --- |
| Team charter | `lab01/team-charter.md` | `7be23c6` |
| Problem statement | `lab01/problem-statement.md` | Not present in repo |
| Application type | `lab02/application-type.md` | `d932400` |
| Repository licence | `LICENSE` | `471f960` (MIT chosen in Lab 03) |

## Dependencies added

- **GoogleTest** (`v1.17.0`, BSD-3-Clause) — fetched via `CMakeLists.txt` `FetchContent`
- **rapidcsv** (`v8.84`, BSD-3-Clause) — fetched via `CMakeLists.txt` `FetchContent`

## Change log

| Date | Change | By |
| --- | --- | --- |
| 2026-12-02 | Lab-04: fundamental activities, scored comparison, reuse inventory, FetchContent (`googletest` v1.17.0, `rapidcsv` v8.84), and CSV smoke test | Team `clubhub-ISE-4G` |
