# User Stories · ITC Club Hub · v1.0 · 2026-12-15

Team ISE-4G

The stories follow the event lifecycle: club setup, approval, publishing, discovery, registration, waiting list, cancellation, check-in, reporting, reminders, privacy, and retention. Priority remains TBD until Task 5; Size remains TBD until estimation.

### US-01 · Register a club

- **As a** club leader
- **I want** to register my club for approval
- **so that** I can organise events after the club is approved.
- **Priority:** TBD · **Source:** UR-03, FR-02 · **Size:** TBD

```gherkin
Scenario: New club is pending approval
  Given no club named "Robotics Club" exists
  When I register "Robotics Club" with a description and my student ID
  Then the club status is "Pending"
  And the administrator sees "Robotics Club" in the approval queue

Scenario: Duplicate club name
  Given a club named "Robotics Club" exists
  When I register "Robotics Club"
  Then registration is rejected with "Club name already used"
```

### US-02 · Approve or reject a club

- **As an** administrator
- **I want** to approve or reject a pending club
- **so that** only authorised clubs can publish events.
- **Priority:** TBD · **Source:** UR-03, FR-02 · **Size:** TBD

```gherkin
Scenario: Approve a club
  Given "Robotics Club" is in "Pending" status
  When I approve "Robotics Club"
  Then the club status is "Approved"
  And its authorised club leaders can publish events

Scenario: Reject a club
  Given "Robotics Club" is in "Pending" status
  When I reject "Robotics Club"
  Then the club status is "Rejected"
  And no club leader receives permission to publish events for it
```

### US-03 · Create and publish an event

- **As a** club leader
- **I want** to publish an event for an approved club
- **so that** students can discover and register for it.
- **Priority:** TBD · **Source:** FR-01, FR-02 · **Size:** TBD

```gherkin
Scenario: Publish a complete event
  Given my club status is "Approved"
  When I create an event with title, future date, start time, venue, positive capacity, description, and cancellation deadline
  Then the event status is "Published"
  And the event appears in the student event list

Scenario: Prevent publishing for an unapproved club
  Given my club status is "Pending"
  When I try to publish an event
  Then publishing is rejected with "Club is not approved"
```

### US-04 · Edit event details

- **As a** club leader
- **I want** to edit event details
- **so that** students see accurate and current information.
- **Priority:** TBD · **Source:** FR-10 · **Size:** TBD

```gherkin
Scenario: Edit an event owned by my club
  Given I lead "Robotics Club"
  And "Build Night" belongs to "Robotics Club"
  When I change its venue to "Room A-12"
  Then "Build Night" shows "Room A-12"

Scenario: Reject an event owned by another club
  Given "Build Night" belongs to "Robotics Club"
  And I lead "Photography Club"
  When I try to change "Build Night"
  Then the change is rejected with "Event belongs to another club"
```

### US-05 · Browse published events

- **As a** student
- **I want** to browse published events
- **so that** I can find an activity that interests me.
- **Priority:** TBD · **Source:** FR-03 · **Size:** TBD

```gherkin
Scenario: View the published event list
  Given two events are published
  And one club has a pending event
  When I browse events
  Then I see the two published events
  And I do not see the pending event

Scenario: View event details
  Given "Build Night" is published
  When I open "Build Night"
  Then I see its date, start time, venue, remaining capacity, description, and cancellation deadline
```

### US-06 · Filter events by club or date

- **As a** student
- **I want** to filter published events by club or date
- **so that** I can quickly find relevant events.
- **Priority:** TBD · **Source:** FR-03 · **Size:** TBD

```gherkin
Scenario: Filter by club
  Given published events exist for "Robotics Club" and "Photography Club"
  When I filter for "Robotics Club"
  Then the result contains only "Robotics Club" events

Scenario: Filter by date
  Given one event occurs today and one occurs next month
  When I filter for today
  Then the result contains only the event occurring today
```

### US-07 · View club membership

- **As a** student
- **I want** to view and join club membership
- **so that** I can receive club-related event information.
- **Priority:** TBD · **Source:** UR-03 · **Size:** TBD

```gherkin
Scenario: Join an approved club
  Given "Robotics Club" is approved
  When I join "Robotics Club"
  Then "Robotics Club" appears in my club memberships

Scenario: Join the same club twice
  Given I am already a member of "Robotics Club"
  When I join "Robotics Club" again
  Then the action is rejected with "Already a club member"
```

### US-08 · Register for an available event

- **As a** student
- **I want** to register for an event that has a free seat
- **so that** I can attend it.
- **Priority:** TBD · **Source:** FR-04, FR-05, FR-06 · **Size:** TBD

```gherkin
Scenario: Successful registration
  Given "Build Night" starts tomorrow
  And "Build Night" has one free seat
  And I have no active registration for "Build Night"
  When I register
  Then my RegistrationStatus is "Registered"
  And the remaining capacity decreases by one

Scenario: Capacity boundary
  Given "Build Night" has zero free seats
  When I try to register
  Then I receive "Event is full"
```

### US-09 · Prevent duplicate registration

- **As a** student
- **I want** duplicate registration attempts to be rejected
- **so that** I do not reserve more than one seat.
- **Priority:** TBD · **Source:** FR-05 · **Size:** TBD

```gherkin
Scenario: Already registered
  Given I have an active "Registered" registration for "Build Night"
  When I register for "Build Night" again
  Then registration is rejected with "Student is already registered"
  And the active registration count remains one

Scenario: Previously cancelled registration
  Given my previous registration for "Build Night" is "Cancelled"
  And a seat is available
  When I register for "Build Night" again
  Then my new RegistrationStatus is "Registered"
```

### US-10 · Reject past-event registration

- **As a** student
- **I want** registration for past events to be rejected
- **so that** I cannot reserve an event that has already started.
- **Priority:** TBD · **Source:** FR-02 · **Size:** TBD

```gherkin
Scenario: Event in the past
  Given "Build Night" started yesterday
  When I register
  Then registration is rejected with "Event has started"

Scenario: Event exactly now
  Given "Build Night" starts at the current system timestamp
  When I register
  Then registration is rejected with "Event has started"
```

### US-11 · Cancel before the deadline

- **As a** student
- **I want** to cancel before the event deadline
- **so that** I can release my seat when I cannot attend.
- **Priority:** TBD · **Source:** FR-08 · **Size:** TBD

```gherkin
Scenario: Cancel before the 24-hour boundary
  Given "Build Night" starts in 24 hours and one minute
  And the event uses the default cancellation deadline
  When I cancel
  Then my RegistrationStatus is "Cancelled"
  And one seat becomes available

Scenario: Cancel exactly at the deadline
  Given "Build Night" starts in exactly 24 hours
  When I cancel
  Then cancellation is rejected with "Cancellation deadline has passed"
```

### US-12 · Promote the earliest waitlisted student

- **As a** student
- **I want** an available seat to be offered in waiting-list order
- **so that** capacity changes are handled fairly.
- **Priority:** TBD · **Source:** FR-06, FR-09 · **Size:** TBD

```gherkin
Scenario: Promote the first waitlisted student
  Given Alice registered before Bob
  And Bob is first or later on the waiting list
  And a registered student cancels
  When capacity becomes available
  Then Alice's RegistrationStatus changes from "Waitlisted" to "Registered"

Scenario: Cancel while not on the waiting list
  Given a student is not active or waitlisted
  When the student cancels
  Then cancellation is rejected with "No active registration found"
```

### US-13 · Join the waiting list

- **As a** student
- **I want** to join a FIFO waiting list for a full event
- **so that** I am considered when a seat opens.
- **Priority:** TBD · **Source:** FR-07 · **Size:** TBD

```gherkin
Scenario: Join the waiting list
  Given "Build Night" is full
  And I am not already registered or waitlisted
  When I request registration
  Then my RegistrationStatus is "Waitlisted"
  And I receive "Added to waiting list"

Scenario: Duplicate waiting-list request
  Given I am already "Waitlisted" for "Build Night"
  When I request registration again
  Then the request is rejected with "Student is already registered or waitlisted"
```

### US-14 · Receive an event reminder

- **As a** student
- **I want** to receive a reminder before an event
- **so that** I do not forget my reservation.
- **Priority:** TBD · **Source:** N-17, UR-05 · **Size:** TBD

```gherkin
Scenario: Reminder for an active registration
  Given I have a "Registered" registration for "Build Night"
  And the reminder time is reached
  When the reminder job runs
  Then I receive the event title and start time

Scenario: No reminder after cancellation
  Given my registration is "Cancelled"
  And the reminder time is reached
  When the reminder job runs
  Then no reminder is created
```

### US-15 · Check in a registered student

- **As an** organiser
- **I want** to check in a registered student using their student ID
- **so that** attendance is recorded accurately.
- **Priority:** TBD · **Source:** FR-12 · **Size:** TBD

```gherkin
Scenario: Successful check-in
  Given a student has "Registered" status for "Build Night"
  When I check in the student ID
  Then the status becomes "CheckedIn"
  And the check-in timestamp is saved

Scenario: Student is not registered
  Given the student has no active registration for "Build Night"
  When I check in the student ID
  Then check-in is rejected with "Student is not registered"
```

### US-16 · Reject duplicate check-in

- **As an** organiser
- **I want** duplicate check-in attempts to be rejected
- **so that** attendance totals remain accurate.
- **Priority:** TBD · **Source:** FR-13 · **Size:** TBD

```gherkin
Scenario: Student is already checked in
  Given the student was checked in for "Build Night" at 18:05
  When I check in the student again
  Then check-in is rejected with "Student already checked in"
  And the displayed original timestamp is "18:05"

Scenario: Registered student check-in is retried after save recovery
  Given the first check-in saved successfully
  And the command is rerun accidentally
  When I check in the student again
  Then no second attendance record is created
```

### US-17 · View event attendance

- **As an** organiser
- **I want** to view the attendee list and attendance totals for my event
- **so that** I can report turnout.
- **Priority:** TBD · **Source:** FR-11, FR-14 · **Size:** TBD

```gherkin
Scenario: View authorised attendee list
  Given I am an organiser for "Build Night"
  And 30 students are registered
  When I open the attendee list
  Then I see the 30 registered students
  And I see the number checked in

Scenario: Hide another club attendee list
  Given "Build Night" belongs to "Robotics Club"
  And I am not an organiser or leader for "Robotics Club"
  When I open the attendee list
  Then access is denied
```

### US-18 · Generate and purge reports

- **As an** administrator
- **I want** to generate a monthly attendance report and purge expired attendance data
- **so that** activity is visible while personal data is retained appropriately.
- **Priority:** TBD · **Source:** FR-15, FR-16 · **Size:** TBD

```gherkin
Scenario: Generate a monthly report
  Given December has 40 events and 5,000 registrations
  When I generate the December report
  Then the report completes within 2 seconds
  And it includes event and attendance totals

Scenario: Purge attendance older than 12 months
  Given identifiable attendance is older than 12 months
  When I run data purge
  Then the attendance link to student ID is removed
  And permitted aggregate monthly statistics remain
```

## Story register

| ID    | Role          | Short title                     | Source IDs          | Scenario count | Priority | Status |
| ----- | ------------- | ------------------------------- | ------------------- | -------------: | -------- | ------ |
| US-01 | Club leader   | Register a club                 | UR-03, FR-02        |              2 | TBD      | Draft  |
| US-02 | Administrator | Approve or reject a club        | UR-03, FR-02        |              2 | TBD      | Draft  |
| US-03 | Club leader   | Create and publish an event     | FR-01, FR-02        |              2 | TBD      | Draft  |
| US-04 | Club leader   | Edit event details              | FR-10               |              2 | TBD      | Draft  |
| US-05 | Student       | Browse published events         | FR-03               |              2 | TBD      | Draft  |
| US-06 | Student       | Filter events                   | FR-03               |              2 | TBD      | Draft  |
| US-07 | Student       | View club membership            | UR-03               |              2 | TBD      | Draft  |
| US-08 | Student       | Register for an available event | FR-04, FR-05, FR-06 |              2 | TBD      | Draft  |
| US-09 | Student       | Prevent duplicate registration  | FR-05               |              2 | TBD      | Draft  |
| US-10 | Student       | Reject past-event registration  | FR-02               |              2 | TBD      | Draft  |
| US-11 | Student       | Cancel before the deadline      | FR-08               |              2 | TBD      | Draft  |
| US-12 | Student       | Promote waiting-list student    | FR-06, FR-09        |              2 | TBD      | Draft  |
| US-13 | Student       | Join the waiting list           | FR-07               |              2 | TBD      | Draft  |
| US-14 | Student       | Receive a reminder              | N-17, UR-05         |              2 | TBD      | Draft  |
| US-15 | Organiser     | Check in a student              | FR-12               |              2 | TBD      | Draft  |
| US-16 | Organiser     | Reject duplicate check-in       | FR-13               |              2 | TBD      | Draft  |
| US-17 | Organiser     | View event attendance           | FR-11, FR-14        |              2 | TBD      | Draft  |
| US-18 | Administrator | Generate report and purge data  | FR-15, FR-16        |              2 | TBD      | Draft  |

## INVEST check

| INVEST      | US-08 · Register for an available event                                                             | US-11 · Cancel before the deadline                                                                                                | US-15 · Check in a registered student                                                         |
| ----------- | --------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------------------------------------------------- | --------------------------------------------------------------------------------------------- |
| Independent | It can be demonstrated with event and student test data without wait-list promotion or reporting.   | It needs an existing active registration, but otherwise has no dependency on check-in or reporting implementation.                | It can be demonstrated with a registered test student without implementing report generation. |
| Negotiable  | The CLI wording and confirmation command are negotiable; capacity and registration rules are fixed. | The event-specific deadline setting can be configured as agreed, while the 24-hour default and reject-at-deadline rule are fixed. | Student ID lookup is fixed, while the exact terminal interaction is negotiable.               |
| Valuable    | It gives a student a confirmed seat and prevents clubs from exceeding room capacity.                | It lets students change plans while giving organisers the advance notice required for planning.                                   | It replaces manual attendance records and provides an authoritative checked-in count.         |
| Estimable   | The team estimates 5 points after agreeing on typed student IDs and local JSON storage.             | The team estimates 3 points after agreeing on 24-hour and event-specific deadline calculations.                                   | The team estimates 3 points after agreeing on student ID lookup and timestamp storage.        |
| Small       | It fits in one sprint and excludes waiting-list promotion and attendance reporting.                 | It handles one cancellation operation and delegates wait-list promotion to US-12.                                                 | It contains one lookup, status update, and timestamp save; reporting is US-17.                |
| Testable    | It has observable scenarios for success and full capacity with remaining capacity as the result.    | It has boundary scenarios for before, exactly at, and after the deadline.                                                         | It has observable results for successful check-in and not-registered rejection.               |

## Coverage check`

| Role / rule                                   | Covered by story IDs       | Gap / action                                |
| --------------------------------------------- | -------------------------- | ------------------------------------------- |
| Student                                       | US-05 to US-14             | None                                        |
| Club leader                                   | US-01, US-03, US-04, US-17 | None                                        |
| Organiser                                     | US-15, US-16, US-17        | None                                        |
| Administrator                                 | US-02, US-18               | None                                        |
| Capacity cannot be exceeded                   | US-08, US-13               | None                                        |
| Duplicate registration                        | US-09                      | None                                        |
| Cancellation deadline, before and at boundary | US-11                      | Both sides and exact boundary are specified |
| Past-event registration                       | US-10                      | Exact start-time boundary is specified      |
| Approved-club publishing                      | US-02, US-03               | None                                        |
| Waiting list FIFO                             | US-12, US-13               | None                                        |
