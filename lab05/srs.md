# ITC Club Hub · Software Requirements Specification
Structure adapted from ISO/IEC/IEEE 29148:2018

- **Status:** Baseline v1.1
- **Authors:** Product Owner (Keo Vimeanrathbosba) & Development Team (ISE-4G: Song Vansak, Sreu Visal, Lor Hengleap)
- **Reviewers:** Team longblackcoffee, Teaching Assistant

| Version | Date | Author | Change |
|---|---|---|---|
| 0.1 | 2026-12-09 | Product Owner | First draft from `lab05/requirements.md` |
| 1.0 | 2026-12-16 | Product Owner | Baseline after peer review (addressed F-01 to F-19) |
| 1.1 | 2026-12-22 | Product Owner | Applied approved CR-001 (`FR-16`: show cancellation deadline) and CR-002 (`FR-17`: show FULL/waitlist indicator in event list) after prototype validation |

## 1 Introduction

### 1.1 Purpose
This Software Requirements Specification (SRS) defines the functional, non-functional, privacy, and interface requirements for **ITC Club Hub** in Release 1.0. It is written for the development team (to build and test the C++20 CLI), the Product Owner (to accept work), the teaching assistant acting as client (to confirm scope and rules), and Team longblackcoffee (to verify peer-review fixes).

### 1.2 Scope

**In scope (Release 1.0):**
- Club registration and administrator approval (`Pending`, `Approved`, `Rejected`).
- Creating, publishing, updating, and listing ITC student club events with room capacity and a 24-hour cancellation deadline.
- Student event registration, duplicate-registration prevention, past-event rejection, and registration cancellation.
- First-in-first-out (FIFO) waiting list management (`Should` priority).
- Door check-in recording with timestamps and duplicate/invalid check-in rejection.
- Event and monthly attendance reporting (capacity, registrations, check-ins, no-shows).
- Local file-based persistence in UTF-8 JSON format.
- Personal data minimisation, CLI role-based access control, and 12-month anonymisation via `data purge`.

**Out of scope (Release 1.0):**
- Web or mobile graphical user interfaces (CLI only).
- Online payment processing or paid event ticketing.
- External messaging integrations (Telegram bots, automated email/SMS notifications).
- University SSO/LDAP authentication.
- Multi-device real-time cloud synchronisation over a network.

### 1.3 Product overview
ITC Club Hub replaces ad-hoc spreadsheets and chat sign-ups with a standalone, local C++20 command-line application.

**User classes:**
- **Student:** Lists published events, registers or joins the waiting list (`Should`), and cancels own registration before the deadline. Cannot view other students' personal data.
- **Club leader:** Registers a club, creates/edits/publishes/cancels events for their approved club, views attendee lists, and generates attendance reports.
- **Organiser:** Runs door check-in during events, verifies registered students, and exports event attendance reports.
- **Administrator:** Approves or rejects clubs, generates monthly activity reports across clubs, and runs `data purge`.

**Limitations:** Command-line interface only; single-process local JSON file writes; host system clock assumed accurate for deadline and check-in timestamps.

### 1.4 Definitions

| Term | Definition |
|---|---|
| Club | A student organisation at ITC with a unique name, description, leader ID, and `ClubStatus` (`Pending`, `Approved`, `Rejected`). |
| Club leader | A student representative authorised to register a club and manage events for their approved club. |
| Organiser | A club member authorised to run door check-in and view attendance for their club's events. |
| Administrator | Student Affairs Office staff authorised to approve/reject clubs, view monthly reports, and run `data purge`. |
| Student | An enrolled ITC learner identified by a unique student ID. |
| Event | A scheduled club activity with a unique ID, title, start timestamp, venue, capacity (`> 0`), and cancellation deadline (default `start - 24 h`). |
| Registration | A seat link between one Student and one Event with `RegistrationStatus` (`Registered`, `Cancelled`, `CheckedIn`, `Waitlisted`). |
| Active registration | A Registration with status `Registered` or `CheckedIn`. |
| Waiting list | A FIFO queue of Students (`Waitlisted`) requesting a seat when an Event is at full capacity. |
| Check-in | Marking a `Registered` Student as `CheckedIn` at the door with a recorded timestamp. |
| Cancellation deadline | Cutoff timestamp (`start - 24 h`) at or after which a Student cannot cancel a Registration. |
| No-show | Total `Registered` (not `CheckedIn`) count at the end of an Event (excludes `Cancelled` and `Waitlisted`). |
| PII | Personally identifiable information: student ID, full name, and ITC email address. |
| FIFO | First-In, First-Out queue ordering. |
| Release 1.0 | The C++20 CLI core and local JSON storage delivered in Sprints 1–2. |

## 2 References
- ISO/IEC/IEEE 29148:2018, *Systems and software engineering — Life cycle processes — Requirements engineering*.
- ISO/IEC 25010:2023, *Systems and software quality models*.
- `lab01/` — Project brief and problem statement (Setup fallback).
- `lab02/` — Quality attribute scenarios `S-01` to `S-06` (Setup fallback).
- `lab03/` — Personal data inventory and privacy rules `DI-01` to `DI-04` (Setup fallback).
- `lab04/` — Domain model and semester iteration plan (Setup fallback).
- `lab05/raw-needs.csv`, `lab05/interview-script.md` — Elicitation evidence.

## 3 Specific requirements

### 3.1 External interfaces

**CLI commands and exit codes:** Exit code `0` indicates success; `1` indicates a business-rule rejection; `2` indicates invalid arguments, usage error, or unauthorised role.

| Command | Arguments | Output (`stdout` / `stderr`) |
|---|---|---|
| `clubhub club register` | `--name --leader` | `stdout`: Club ID (`Pending`) |
| `clubhub club approve` | `--club --status --role` | `stdout`: Updated `ClubStatus` |
| `clubhub event create` | `--club --title --start --venue --cap --role` | `stdout`: Event ID |
| `clubhub event list` | `[--club]` | `stdout`: Chronological event table |
| `clubhub register` | `--event --student --name --email` | `stdout`: `Registered` or `Waitlisted` |
| `clubhub cancel` | `--event --student` | `stdout`: `Cancelled` |
| `clubhub checkin` | `--event --student --role` | `stdout`: `CheckedIn` + timestamp |
| `clubhub report` | `--event \| --month --role` | `stdout`: Attendance summary |
| `clubhub data purge` | `--before --role` | `stdout`: Count of anonymised records |

**Storage files (`./data/`):** UTF-8 JSON files `clubs.json`, `events.json`, `registrations.json`, and `attendance.json`.

### 3.2 Functions
- FR-01 The system shall allow a Club leader to create an Event with a unique ID, title, start timestamp, venue, room capacity (`> 0`), and cancellation deadline (default `start - 24 h`), rejecting duplicate IDs, non-positive capacities, or deadlines after `start`.
  Priority: Must · Source: N-01, UR-01 · Verification: test
- FR-02 The system shall reject any Registration attempt for an Event whose start timestamp is earlier than or equal to the current system timestamp.
  Priority: Must · Source: N-02, UR-02 · Verification: test
- FR-03 The system shall prevent a Student from holding more than one active Registration for the same Event.
  Priority: Must · Source: N-02, UR-03 · Verification: test
- FR-04 The system shall place a Student onto the Event Waiting list (`Waitlisted`) when a Registration is requested for an Event at full room capacity.
  Priority: Should · Source: N-02, UR-04 · Verification: test
- FR-05 The system shall allow a Student to cancel an active Registration strictly before the Event cancellation deadline (`start - 24 h`) and reject cancellations at or after the deadline.
  Priority: Must · Source: N-03, UR-05 · Verification: test
- FR-06 The system shall promote the earliest `Waitlisted` Student to `Registered` when an active Registration is cancelled before the Event start timestamp.
  Priority: Should · Source: N-03, UR-06 · Verification: test
- FR-07 The system shall allow an Organiser to record a Check-in for a `Registered` Student using their student ID and store the check-in timestamp.
  Priority: Must · Source: N-04, UR-07 · Verification: test
- FR-08a The system shall reject a Check-in if the Student is already `CheckedIn`, unregistered, `Cancelled`, `Waitlisted`, or unknown for that Event.
  Priority: Must · Source: N-04, UR-08 · Verification: test
- FR-08b The system shall display the original check-in timestamp when rejecting a duplicate Check-in.
  Priority: Must · Source: N-04, UR-08 · Verification: test
- FR-09 The system shall generate an attendance report for a specified Event displaying room capacity, total active registrations, total check-ins, and no-show count, and return an error if the Event ID does not exist.
  Priority: Must · Source: N-05, UR-09 · Verification: test
- FR-10 The system shall register a Club with `ClubStatus = Pending` and allow an Administrator to set it to `Approved` or `Rejected`.
  Priority: Must · Source: Brief, N-01 · Verification: test
- FR-11 The system shall reject Event creation if the parent Club does not have `ClubStatus = Approved`.
  Priority: Must · Source: Brief, N-07 · Verification: test
- FR-12 The system shall list published Events of `Approved` clubs sorted chronologically by start timestamp.
  Priority: Must · Source: N-06 · Verification: test
- FR-13 The system shall generate a monthly activity report per Club showing event count, total registrations, and total check-ins.
  Priority: Should · Source: Brief, N-05 · Verification: test
- FR-14 The system shall verify the caller's `--role` against a local configuration token before executing restricted commands (`club approve`, `event create`, `checkin`, `report`, `data purge`) and exit with code `2` on authorisation failure.
  Priority: Must · Source: N-13, Lab-03 · Verification: test
- FR-15 The system shall anonymise student PII in attendance records whose Event date is older than 12 months when `data purge` is run by an Administrator.
  Priority: Must · Source: N-14, Lab-03 · Verification: test
- FR-16 The system shall display the Event cancellation deadline timestamp in event list and event detail outputs before a Student confirms Registration.
  Priority: Must · Source: CR-001 (F1) · Verification: test
- FR-17 The system shall display a FULL indicator and waiting-list availability status in the event list output for any Event at full room capacity.
  Priority: Should · Source: CR-002 (F2) · Verification: test

### 3.3 Usability (interaction capability)
- NFR-01 In a trial of 10 first-time Student users using only `--help`, at least 8 shall complete an Event registration in at most 60 seconds without external assistance.
  Priority: Could · Source: Lab-02 S-01 · Verification: demonstration
- NFR-02a Every rejected command or invalid input shall output a single-line error message to `stderr` stating the cause and expected format.
  Priority: Could · Source: Lab-02 S-02 · Verification: test
- NFR-02b Every rejected command or invalid input shall return a non-zero exit code (`1` for rule rejection, `2` for usage/authorisation error).
  Priority: Could · Source: Lab-02 S-02 · Verification: test

### 3.4 Performance
- NFR-03 On a reference laptop (8 GB RAM, SSD), the 95th-percentile latency across 30 runs for a single Student Check-in shall be at most 500 ms for an Event with 500 registered Students.
  Priority: Could · Source: Lab-02 S-03 · Verification: test
- NFR-04 On a reference laptop (8 GB RAM, SSD), the 95th-percentile latency across 30 runs to generate a monthly attendance report covering 40 Events and 5,000 Registrations shall be at most 2 seconds.
  Priority: Could · Source: Lab-02 S-04 · Verification: test

### 3.5 Reliability
- NFR-05 An unexpected process termination (killed before write, mid-write, or before rename) shall leave 0 corrupted records in existing JSON data files.
  Priority: Could · Source: Lab-02 S-05 · Verification: test
- NFR-06 After an unexpected process termination with 500 stored Registrations, the system shall restart and accept Check-in commands within 3 seconds (95th percentile over 10 restarts) without manual file repair.
  Priority: Could · Source: Lab-02 S-06 · Verification: test

### 3.6 Security and privacy
- PR-01 The system shall collect Student ID, full name, and ITC email at Registration and display Student ID only to Club leader, Organiser, and Administrator roles (public views show aggregate counts only).
  Priority: Should · Source: Lab-03 DI-01 · Verification: test
- PR-02 The system shall restrict Student full name and ITC email visibility to Club leader and Organiser roles for their own club's Events.
  Priority: Should · Source: Lab-03 DI-02, DI-03 · Verification: test
- PR-03 The system shall anonymise Student ID, full name, and ITC email in attendance records older than 12 months from the Event date when `data purge` runs, retaining only aggregate counts.
  Priority: Should · Source: Lab-03 DI-04 · Verification: test
- PR-04 The system shall not collect or store student phone numbers, home addresses, or national ID numbers.
  Priority: Should · Source: Lab-03 DI-01, C1 · Verification: inspection

### 3.7 Design constraints
- C-01 The core shall be implemented in C++20.
- C-02 The project shall build using CMake 3.20 or higher.
- C-03 Persistent data shall be stored locally in UTF-8 JSON files (`./data/`) with no external database server.
- C-04 All user interaction in Release 1.0 shall occur through a command-line interface (CLI).
- C-05 Data file updates shall be written atomically via a temporary file followed by rename.

## 4 Verification

| Requirement IDs | Method | Verification details |
|---|---|---|
| FR-01 to FR-17 | Test | Automated unit and integration tests covering valid flows, boundaries (past, full, duplicate, 24 h deadline), deadline/FULL display, role checks, and `data purge`. |
| NFR-01 | Demonstration | Timed trial with 10 first-time users using `--help` (`>= 8/10` within 60 s). |
| NFR-02a, NFR-02b | Test | Automated CLI tests checking single-line `stderr` format and exit codes `1`/`2`. |
| NFR-03, NFR-04 | Test | Automated benchmark (30 runs, 95th percentile) on 500-registration and 40-event/5,000-registration datasets. |
| NFR-05, NFR-06 | Test | Fault-injection kill tests verifying 0 corrupted records and restart `<= 3 s`. |
| PR-01 to PR-03 | Test | Automated privacy tests verifying role filtering and 12-month `data purge` anonymisation. |
| PR-04, C-01 to C-05 | Inspection | Schema, `CMakeLists.txt`, and source inspection confirming C++20, JSON atomic writes, and excluded PII fields. |

## 5 Appendices

### 5.1 Assumptions and dependencies
- **A-01:** Every ITC student has a unique student ID assigned by the university.
- **A-02:** The host machine system clock is accurate for evaluating past-event rules, cancellation deadlines, and check-in timestamps.
- **A-03:** Only one user process writes to `./data/` at a time in Release 1.0.
- **A-04 (Resolved decisions):** Storage format is locked to JSON (`C-03`), and the 24-hour cancellation deadline has no manual per-event override in Release 1.0 (`FR-05`).

### 5.2 Glossary
See Section `1.4 Definitions` for domain terms (`Club`, `Event`, `Registration`, `No-show`, `PII`, `FIFO`, `Release 1.0`). Additional abbreviations: **SRS** (Software Requirements Specification), **CLI** (Command-Line Interface), **FR/NFR/PR** (Functional / Non-Functional / Privacy Requirement), **MoSCoW** (Must / Should / Could / Won't).