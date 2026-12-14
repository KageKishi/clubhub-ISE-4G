
# Requirements (classified) - ITC Club Hub

Version 0.1 - 2026-12-14 - Team ISE-4G

Sources:
- Lab-05 assignment brief and starter package.
- Existing ITC Club Hub SRS v0.1.
- Lab-02 quality scenarios (fallback scenarios recorded in the SRS).
- Lab-03 personal data inventory (fallback inventory recorded in the SRS).
- Lab-05 raw-needs.csv (17 draft need hypotheses).

Status: Working draft. Raw needs and conflict decisions must be validated against actual client evidence.

## User requirements

| UR | Statement | Needs | Type |
|---|---|---|---|
| UR-01 | A student can see the events of all clubs in one place. | N-01 | F |
| UR-02 | A student can view an event's date, time, location, and description. | N-02 | F |
| UR-03 | A club leader can create and publish a club event. | N-03 | F |
| UR-04 | A club leader can edit event information after publishing. | N-04 | F |
| UR-05 | A student can register for an available event. | N-05 | F |
| UR-06 | An organiser can view the list of students registered for an event. | N-06 | F |
| UR-07 | An organiser can record student attendance during event check-in. | N-07 | F |
| UR-08 | An organiser can see how many students registered and actually attended an event. | N-08 | F |
| UR-09 | A club president can review event participation information to understand event success. | N-09 | F |
| UR-10 | An organiser can use the system on a supported laptop or desktop computer. | N-11 | NF |
| UR-11 | An organiser can complete student check-in within an agreed time. | N-12 | NF |
| UR-12 | An organiser can continue check-in without an internet connection and recover from interruptions. | N-13 | NF |
| UR-13 | A student should only need to provide personal information necessary for event registration. | N-14 | NF |
| UR-14 | A club president can ensure that students' personal information is accessible only to authorised people. | N-15 | NF |
| UR-15 | An organiser receives a clear explanation when registration or check-in fails. | N-16 | F |

F = Functional
NF = Non-functional

## System requirements

| Id | Requirement | Refines | Category |
|---|---|---|---|
| FR-01 | The system shall allow an authorised Club leader to create an Event with a unique ID, title, date, start time, venue, room capacity greater than zero, and cancellation deadline. | UR-03 | - |
| FR-02 | The system shall allow only an approved club to publish its events. | UR-03 | - |
| FR-03 | The system shall display all published events with their title, date, start time, venue, and registration information to students. | UR-01, UR-02 | - |
| FR-04 | The system shall reject a Registration attempt for an Event whose start time is earlier than the current system timestamp. | UR-05 | - |
| FR-05 | The system shall prevent a Student from holding more than one active Registration for the same Event. | UR-05 | - |
| FR-06 | The system shall prevent the number of active Registrations from exceeding the Event's room capacity. | UR-05 | - |
| FR-07 | When an Event reaches its room capacity, the system shall place additional registration requests on a first-in-first-out (FIFO) Waiting list. This feature has Should priority. | UR-05 | - |
| FR-08 | The system shall allow a Student to cancel an active Registration before the Event's cancellation deadline. The default deadline shall be 24 hours before the Event starts. An authorised Club leader may configure a different deadline for an individual Event if this option is approved by the client. The system shall reject cancellations made at or after the configured deadline. | UR-05 | - |
| FR-09 | When an active Registration is cancelled before the Event starts, the system shall promote the earliest Student on the Waiting list to an active Registration. | UR-05 | - |
| FR-10 | The system shall allow an authorised Club leader to update the information of an Event belonging to their club. | UR-04 | - |
| FR-11 | The system shall allow authorised Club leaders and Organisers to view attendee lists for their events. | UR-06, UR-14 | - |
| FR-12 | The system shall allow an Organiser to check in a registered Student using the Student ID and save the check-in timestamp. | UR-07 | - |
| FR-13 | The system shall reject a second check-in for the same Student and Event and display the original check-in timestamp. | UR-07 | - |
| FR-14 | The system shall generate an attendance report for an Event showing room capacity, total registrations, total check-ins, and the number of no-shows. | UR-08, UR-09 | - |
| FR-15 | The system shall generate a monthly attendance report showing attendance information for the Events included in that month. | UR-08, UR-09 | - |
| FR-16 | The system shall allow an Administrator to run a data purge operation that deletes or anonymises identifiable attendance records older than 12 months while retaining permitted aggregate statistics. | UR-13, UR-14 | - |
| FR-17 | The system shall allow registration and check-in operations to use local data storage without requiring an internet connection. | UR-12 | - |
| NFR-01 | A first-time Student using only the CLI --help output shall complete an Event registration in at most 60 seconds without external assistance. Source: Lab-02 S-01. | UR-05 | Interaction capability |
| NFR-02 | Every rejected command or invalid input shall output a single-line error message to stderr stating the cause and expected format, and return a non-zero exit status. Source: Lab-02 S-02. | UR-15 | Interaction capability |
| NFR-03 | The system shall complete one Student check-in, including lookup, update, and file save, in at most 500 ms for an Event with up to 500 registered Students. Source: Lab-02 S-03. | UR-11 | Performance efficiency |
| NFR-04 | The system shall generate a monthly attendance report covering up to 40 Events and 5,000 total Registrations in at most 2 seconds. Source: Lab-02 S-04. | UR-08, UR-09 | Performance efficiency |
| NFR-05 | The system shall write data file updates atomically using a temporary file followed by a rename operation, so that an unexpected process termination during a write results in zero corrupted records in existing data files. Source: Lab-02 S-05. | UR-12 | Reliability |
| NFR-06 | After an unexpected process termination, the system shall restart and accept check-in commands within 3 seconds without manual file repair. Source: Lab-02 S-06. | UR-12 | Reliability |
| NFR-07 | The system shall restrict access to Student IDs to authorised Club leaders, Organisers, and Administrators. Student IDs shall not appear in public event listings. Identifiable attendance records older than 12 months shall be deleted or anonymised through data purge. Source: Lab-03 DI-01. | UR-13, UR-14 | Security |
| NFR-08 | The system shall allow only authorised Club leaders and Organisers to access Student full names when needed for attendee management and check-in. Identifiable records older than 12 months shall be deleted or anonymised through data purge. Source: Lab-03 DI-02. | UR-13, UR-14 | Security |
| NFR-09 | The system shall restrict access to Student ITC email addresses to authorised Club leaders who need them for event-related communication. Email addresses shall never appear in public CLI output and shall be deleted or anonymised after 12 months. Source: Lab-03 DI-03. | UR-13, UR-14 | Security |
| NFR-10 | The system shall allow Club leaders, Organisers, and Administrators to access check-in timestamps for attendance operations. After 12 months, the link between a timestamp and Student ID shall be removed while anonymised aggregate monthly statistics are retained. Source: Lab-03 DI-04. | UR-13, UR-14 | Security |
| NFR-11 | The system shall not collect or store Student phone numbers, home addresses, or national ID numbers in Release 1.0. Source: Lab-03 phone/data-minimisation rule. | UR-13 | Security |
| NFR-12 | The system shall be implemented using C++20, built with CMake version 3.20 or higher, and use a command-line interface with local JSON or CSV storage. Source: existing SRS constraints C-01 to C-04. | UR-10 | Compatibility |

## Rejected or deferred needs

| Need | Reason |
|---|---|
| N-10: Students use the system on a phone or mobile interface. | Deferred because Release 1.0 is a command-line application, not a mobile or web graphical application. |
| N-17: Students receive automatic information when event details change. | Deferred because external messaging integrations, including automated email, SMS, and Telegram notifications, are outside Release 1.0. |
| Online payments and paid event ticketing. | Deferred because online payment processing is outside Release 1.0. |
| Student-to-student chat. | Deferred because internal chat functionality is outside Release 1.0. |
| Room booking. | Deferred because room booking is outside Release 1.0. Event venue information can still be recorded. |
| University SSO/LDAP authentication. | Deferred because university authentication integration is outside Release 1.0. |
| Real-time cloud synchronisation across multiple devices. | Deferred because Release 1.0 uses local file storage without network synchronisation. |

