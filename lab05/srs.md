# Software Requirements Specification · ITC Club Hub · v0.1 · 2026-12-09

- **Status:** Draft; not approved
- **Authors:** Product Owner (Keo Vimeanrathbosba) & Development Team (ISE-4G) (Song Vansak, Sreu Visal, Lor Hengleap)
- **Reviewers:** Partner Review Team, Teaching Assistant
- **Source baseline:** `lab05/requirements.md` v0.1

| Version | Date       | Author        | Change                                   |
| ------- | ---------- | ------------- | ---------------------------------------- |
| 0.1     | 2026-12-09 | Product Owner | First draft from `lab05/requirements.md` |

## 1. Introduction

### 1.1 Purpose

This Software Requirements Specification (SRS) defines the functional, non-functional, privacy, and interface requirements for **ITC Club Hub**. It is intended for the development team (to guide C++20 implementation), the teaching assistant acting as stakeholder (to validate scope and business rules), and the partner review team (to audit requirement quality against ISO/IEC/IEEE 29148:2018 before baseline v1.0).

### 1.2 Product scope

**In scope (Release 1.0):**
- Creating, publishing, updating, and listing ITC student club events with room capacity and cancellation deadlines.
- Student event registration, duplicate-registration prevention, first-in-first-out (FIFO) waiting list management, and registration cancellation.
- Door check-in recording with timestamps and duplicate check-in prevention.
- Post-event and monthly attendance reporting (capacity, registrations, check-ins, no-shows).
- Local file-based persistence in UTF-8 JSON or CSV format.
- Personal data minimisation, role-based access control for attendee lists, and retention/purge operations.

**Out of scope (Release 1.0):**
- Web or mobile graphical user interfaces (CLI only).
- Online payment processing or paid event ticketing.
- External messaging integrations (e.g., Telegram bots, automated email/SMS notifications).
- University SSO/LDAP authentication.
- Multi-device real-time cloud synchronisation over a network.

### 1.3 Definitions and references

| Term / reference        | Definition / version                                                                                                  |
| ----------------------- | --------------------------------------------------------------------------------------------------------------------- |
| Club                    | A registered student organisation at the Institute of Technology of Cambodia (ITC) that hosts campus events.          |
| Club leader             | A student representative authorised to create, edit, publish, and cancel events for their club.                       |
| Organiser               | A club member responsible for managing door check-in and exporting attendance records during an event.                |
| Student                 | An enrolled ITC learner identified by a unique student ID who can register for, cancel, and attend events.            |
| Event                   | A scheduled club activity with a unique ID, title, date, start time, venue, room capacity, and cancellation deadline. |
| Registration            | A recorded seat reservation linking one Student to one Event prior to the event start time.                           |
| Waiting list            | A FIFO queue of Students who requested a seat after an Event reached its room capacity.                               |
| Check-in                | The act of marking a registered Student as physically present at the Event door with a recorded timestamp.            |
| Cancellation deadline   | The cutoff timestamp before an Event starts after which a Student cannot cancel a Registration.                       |
| `lab01/`                | ITC Club Hub project brief and initial problem statement.                                                             |
| `lab02/`                | Quality attribute scenarios (usability, performance, reliability).                                                    |
| `lab03/`                | Personal data inventory and privacy requirements.                                                                     |
| `lab04/`                | Domain model and architecture notes.                                                                                  |
| `lab05/requirements.md` | Elicited stakeholder needs and user requirements (v0.1).                                                              |
| ISO/IEC/IEEE 29148:2018 | Systems and software engineering — Life cycle processes — Requirements engineering.                                   |

## 2. Overall description

### 2.1 Product context

ITC Club Hub replaces ad-hoc spreadsheets and chat sign-ups with a standalone, local command-line application. It manages the full lifecycle of campus club events—from creation and student registration to door check-in and attendance reporting—while storing all records locally in structured files and enforcing data-privacy retention rules.

### 2.2 User classes and characteristics

| User class    | Goals and permissions                                                                                                                                                                            | Source                                  |
| ------------- | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ | --------------------------------------- |
| Student       | Lists published events, registers for open events or joins the waiting list, cancels own registration before the deadline, and checks in at the door. Cannot view other students' personal data. | `lab01/` Brief, `lab05/requirements.md` |
| Club leader   | Creates, edits, publishes, and cancels club events; sets room capacity and cancellation deadlines; views attendee lists and attendance reports for their club.                                   | `lab01/` Brief, `lab05/requirements.md` |
| Organiser     | Runs door check-in during events, verifies registered students, and exports event attendance reports.                                                                                            | `lab01/` Brief, `lab05/requirements.md` |
| Administrator | Runs system maintenance commands, including data retention purges (`data purge`) and backup/export checks.                                                                                       | `lab03/` Data Inventory                 |

### 2.3 Constraints and assumptions

**Confirmed constraints:**
- **C-01 (Language):** The system shall be implemented in C++20. *(Source: `lab01/` Brief)*
- **C-02 (Build system):** The project shall build using CMake (version 3.20 or higher). *(Source: `lab01/` Brief)*
- **C-03 (Storage):** Persistent data shall be stored locally in JSON or CSV files with no external database server. *(Source: `lab01/` Brief)*
- **C-04 (Interface):** All user interaction shall occur through a command-line interface (CLI). *(Source: `lab01/` Brief)*

**Assumptions:**
- **A-01:** Every ITC student has a unique student ID assigned by the university. *(Source: `lab01/` Brief)*
- **A-02:** The host machine system clock is accurate for evaluating past-event rules, cancellation deadlines, and check-in timestamps. *(Source: `lab04/` Architecture)*
- **A-03:** Only one user process writes to a given data directory at a time in Release 1.0. *(Source: `lab04/` Architecture)*

## 3. Functional requirements

| ID    | Requirement                                                                                                                                                                                     | Rationale / source                             | Verification  |
| ----- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ---------------------------------------------- | ------------- |
| FR-01 | The system shall allow a Club leader to create an Event with a unique ID, title, date, start time, venue, room capacity (integer greater than 0), and cancellation deadline. *(Priority: Must)* | Core event setup · `N-01, UR-01`               | Test          |
| FR-02 | The system shall reject any Registration attempt for an Event whose start time is earlier than the current system timestamp. *(Priority: Must)*                                                 | Past-event rule · `N-02, UR-02`                | Test          |
| FR-03 | The system shall prevent a Student from holding more than one active Registration for the same Event. *(Priority: Must)*                                                                        | Prevents duplicate seat counts · `N-02, UR-03` | Test          |
| FR-04 | The system shall place a Student onto the Event Waiting list when a Registration is requested for an Event at full room capacity. *(Priority: Must)*                                            | Capacity enforcement · `N-02, UR-04`           | Test          |
| FR-05 | The system shall allow a Student to cancel an active Registration before the Event cancellation deadline. *(Priority: Must)*                                                                    | Frees unused seats · `N-03, UR-05`             | Test          |
| FR-06 | The system shall promote the earliest Student on the Waiting list to an active Registration when an active Registration is cancelled before the Event start time. *(Priority: Should)*          | Fair FIFO seat allocation · `N-03, UR-06`      | Test          |
| FR-07 | The system shall allow an Organiser to record a Check-in for a registered Student using their student ID and store the check-in timestamp. *(Priority: Must)*                                   | Door attendance tracking · `N-04, UR-07`       | Test          |
| FR-08 | The system shall reject a Check-in if the Student is already checked in for that Event and display the original check-in timestamp. *(Priority: Must)*                                          | Prevents duplicate check-ins · `N-04, UR-08`   | Test          |
| FR-09 | The system shall generate an attendance report for a specified Event displaying room capacity, total registrations, total check-ins, and no-show count. *(Priority: Must)*                      | Post-event club reporting · `N-05, UR-09`      | Demonstration |

## 4. Non-functional requirements

| ID     | Quality attribute | Measurable requirement                                                                                                                                                                                                             | Verification  |
| ------ | ----------------- | ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ------------- |
| NFR-01 | Usability         | A first-time Student using only the CLI `--help` output shall complete an Event registration in at most 60 seconds without external assistance. *(Source: Lab-02 S-01)*                                                            | Demonstration |
| NFR-02 | Usability         | Every rejected command or invalid input shall output a single-line error message to `stderr` stating the cause and expected format, and exit with a non-zero status code. *(Source: Lab-02 S-02)*                                  | Inspection    |
| NFR-03 | Performance       | The system shall complete a single Student Check-in (lookup, update, and file save) in at most 500 ms for an Event with up to 500 registered Students. *(Source: Lab-02 S-03)*                                                     | Test          |
| NFR-04 | Performance       | The system shall generate a monthly attendance report covering up to 40 Events and 5,000 total Registrations in at most 2 seconds. *(Source: Lab-02 S-04)*                                                                         | Test          |
| NFR-05 | Reliability       | The system shall write data file updates atomically (write to temporary file, then rename) so that an unexpected process termination during a write results in 0 corrupted records in existing data files. *(Source: Lab-02 S-05)* | Test          |
| NFR-06 | Reliability       | After an unexpected process termination, the system shall restart and accept Check-in commands within 3 seconds without manual file repair. *(Source: Lab-02 S-06)*                                                                | Test          |

## 5. Data and privacy requirements

| Data field         | Purpose                                                                       | Who may access                                                                         | Retention / deletion                                                                                          | Source requirement  |
| ------------------ | ----------------------------------------------------------------------------- | -------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------------- | ------------------- |
| Student ID         | Uniquely identify a Student for registration, waiting list, and check-in.     | Club leader, Organiser, Administrator (public event views show aggregate counts only). | Permanently deleted or anonymised from attendance records older than 12 months via `data purge`.              | Lab-03 DI-01, PR-01 |
| Student full name  | Verify Student identity at door check-in and in club attendee lists.          | Club leader, Organiser (requires authorised role flag/token).                          | Permanently deleted or anonymised from attendance records older than 12 months via `data purge`.              | Lab-03 DI-02, PR-02 |
| ITC email address  | Contact registered Students regarding event updates if needed by Club leader. | Club leader only (never exposed in public CLI output).                                 | Permanently deleted or anonymised from attendance records older than 12 months via `data purge`.              | Lab-03 DI-03, PR-02 |
| Check-in timestamp | Record attendance and compute no-show statistics.                             | Club leader, Organiser, Administrator.                                                 | Retained in anonymised aggregate monthly reports after 12 months; link to Student ID removed on `data purge`. | Lab-03 DI-04, PR-03 |

*Data minimisation rule (PR-04):* The system shall not collect or store student phone numbers, home addresses, or national ID numbers. *(Source: Lab-03 DI-01)*

## 6. External interface requirements

- **User interface:** Command-Line Interface (CLI) invoked via terminal arguments (`stdin`/`argv`), writing structured text output to `stdout` and error diagnostics to `stderr` with standard exit codes (`0` on success, non-zero on error). Core subcommands: `event create`, `event list`, `register`, `cancel`, `checkin`, `report attendance`, and `data purge`.
- **Software interfaces / storage:** Local UTF-8 encoded JSON (or CSV) files stored in a configurable data directory (`./data/`): `events.json`, `registrations.json`, and `attendance.json`. Built with C++20 standard library and CMake 3.20+.
- **Communications:** None in Release 1.0 (fully offline, local execution).

## 7. Acceptance and verification summary

| Requirement IDs             | Acceptance / verification method                                                                                                             | Evidence location                         |
| --------------------------- | -------------------------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------- |
| FR-01 to FR-08              | Automated unit and integration tests covering valid flows, past-event rejection, duplicates, waiting list promotion, and check-in rules.     | `tests/test_functional.cpp` / CI test log |
| FR-09, NFR-01               | Live CLI demonstration of attendance report output and timed first-time user registration trial (≤ 60 s).                                    | `lab05/demo-log.md`                       |
| NFR-02, C-01 to C-04, PR-04 | Code, `CMakeLists.txt`, and data-schema inspection confirming C++20, CMake, local JSON/CSV storage, CLI error format, and data minimisation. | Peer review checklist & `CMakeLists.txt`  |
| NFR-03, NFR-04              | Automated performance benchmarks (500 registrations check-in ≤ 500 ms; 40 events / 5,000 registrations report ≤ 2 s).                        | `tests/test_performance.cpp`              |
| NFR-05, NFR-06              | Fault-injection and process-restart tests verifying atomic writes (0 corrupted records) and restart readiness (≤ 3 s).                       | `tests/test_reliability.cpp`              |
| PR-01 to PR-03              | Automated privacy tests verifying role-restricted output and `data purge` removal of PII older than 12 months.                               | `tests/test_privacy.cpp`                  |

## 8. Traceability and open issues

- **Requirements baseline and version:** Derived from `lab05/requirements.md` v0.1, `lab02/` scenarios, and `lab03/` data inventory. Target baseline: `srs-v1.0` after partner peer review.
- **Unresolved decisions / conflicts:**
  - Confirm final storage format choice between JSON and CSV before sprint 1 implementation begins.
  - Confirm whether Club leaders can override the cancellation deadline manually for special cases.
- **Exclusions and deferred needs:** Web/mobile UI, Telegram/email notifications, paid ticketing, university SSO, and multi-device cloud sync are deferred to future releases.