# Use-Case Register · ITC Club Hub · v1.0 · 2026-12-15

Team ISE-4G

## Use-case register

| ID    | Use case                   | Primary actor               | Related FR / story IDs                                    | Status   |
| ----- | -------------------------- | --------------------------- | --------------------------------------------------------- | -------- |
| UC-01 | Register or approve a club | Club leader / Administrator | UR-03, FR-02 / US-01, US-02                               | Proposed |
| UC-02 | Register for an event      | Student                     | FR-02, FR-04, FR-05, FR-06, FR-07 / US-08 to US-10, US-13 | Complete |
| UC-03 | Check in at an event       | Organiser                   | FR-12, FR-13 / US-15, US-16                               | Proposed |
| UC-04 | Generate attendance report | Club leader / Administrator | FR-14, FR-15 / US-17, US-18                               | Proposed |

## UC-02 · Register for an event

- **Primary actor:** Student
- **Level:** User goal
- **Stakeholders and interests:**
  - Student: wants to reserve a seat, receive a clear result, and avoid duplicate registration.
  - Club leader: wants accurate participation and capacity information.
  - Organiser: wants the registration list to match actual attendance.
- **Precondition:** The Student is identified by a unique student ID; the event is published; the Student is not in an unchecked active registration state.
- **Trigger:** The Student selects Register for an available event.
- **Related IDs:** FR-02, FR-04, FR-05, FR-06, FR-07, NFR-01, NFR-02; US-08, US-09, US-10, US-13

## Main success scenario

1. The Student requests the event list.
2. The system shows published events with title, date, start time, venue, remaining capacity, and description.
3. The Student selects the desired event and requests registration.
4. The system validates that the event has not started, is published, and is not already full.
5. The system validates that the Student has no active registration for the event.
6. The system creates a `Registration` with status `Registered` and saves the record.
7. The system decrements the event's remaining capacity and returns a confirmation containing the event title and status.

## Alternative flows

### 2a. The event is in the past

At step 4, if the event start time is earlier than or equal to the current system timestamp:

1. The system does not create or change a `Registration`.
2. The system returns a non-zero status and `Event has started`.
3. The use case ends.

### 3a. The Student is already registered

At step 5, if the Student has an active `Registered` registration for the event:

1. The system does not create another `Registration`.
2. The system returns a non-zero status and `Student is already registered`.
3. The use case ends.

### 4a. The event is full

At step 4, if remaining capacity is zero:

1. The system creates a `Waitlisted` registration for the Student because waiting-list behavior is in scope.
2. The system assigns the Student to the end of the FIFO waiting list.
3. The system returns `Added to waiting list`.
4. The use case ends.

### 4b. The event is full and the Student is already waitlisted

At step 4, if the Student already has status `Waitlisted` for the event:

1. The system does not add a duplicate waiting-list entry.
2. The system returns `Student is already registered or waitlisted`.
3. The use case ends.

### 5a. Invalid student ID or event ID

At step 3 or 5, if the Student ID or event ID is unknown:

1. The system makes no registration or capacity change.
2. The system writes one line to `stderr` stating the invalid ID and expected format.
3. The system returns a non-zero exit status.
4. The use case ends.

### 7a. Storage update fails

At step 6 or 7, if the local data write fails:

1. The system rolls back the in-memory registration and capacity change.
2. The system leaves existing data files unchanged.
3. The system returns `Registration could not be saved` and a non-zero exit status.
4. The use case ends.

## Postcondition

- **Success:** A new `Registration` has status `Registered`, remaining capacity is reduced by one, and the Student receives confirmation.
- **Waiting list:** A new `Registration` has status `Waitlisted`, the event capacity is unchanged, and the Student receives confirmation of FIFO placement.
- **Failure:** No registration or waiting-list entry is created unless the full-event waiting-list alternative succeeds; no capacity is changed and a testable error is returned.

## Activity flow

```mermaid
flowchart TD
    A([Student selects Register]) --> B[List published event details]
    B --> C{Event in the future?}
    C -- No --> D[Return Event has started]
    C -- Yes --> E{Student already active or waitlisted?}
    E -- Yes --> F[Return already registered or waitlisted]
    E -- No --> G{Seat available?}
    G -- Yes --> H[Create Registered Registration]
    H --> I[Decrement remaining capacity]
    I --> J([Return confirmation])
    G -- No --> K[Create Waitlisted Registration]
    K --> L[Append to FIFO waiting list]
    L --> M([Return waitlist confirmation])
    D --> Z([Use case ends])
    F --> Z
```
