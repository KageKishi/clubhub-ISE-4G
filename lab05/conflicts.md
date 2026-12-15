
# Conflicts - ITC Club Hub

Version 0.1 - 2026-12-14 - Team ISE-4G

Status: Proposed team decisions - pending client confirmation.

## Resolution method

The team identifies the different stakeholder positions, understands their interests, considers at least two possible options, and selects a proposed solution.

The Product Owner presents the proposed decisions to the client. The actual client response, agreement, and date must be recorded after the discussion.

## C1 - Phone number: mandatory or optional

- **Positions:**
  - Organiser: "Make the phone number mandatory, we must be able to call no-shows."
  - Student representative: "The phone number stays optional; collect only what is needed."

- **Interests:**
  - Organiser: Wants to contact students who do not attend events and manage event attendance.
  - Student representative: Wants to protect student privacy and prevent unnecessary personal information collection.

- **Options:**
  - (a) Make phone numbers mandatory for every student.
  - (b) Make phone numbers optional.
  - (c) Do not collect phone numbers in Release 1.0. Use the existing ITC email address for necessary event-related communication by authorised Club leaders.

- **Decision:** (c) Do not collect or store student phone numbers in Release 1.0. Use the existing ITC email field when authorised event-related communication is necessary.

- **Rationale:** The organiser needs a way to contact students who do not attend events. However, a phone number is not the only way to reach a student. The Lab-03 data inventory already includes ITC email addresses for event-related communication. Using existing information avoids collecting unnecessary personal data and protects student privacy.

- **Requirements created or changed:**
  - UR-13: Students should only provide personal information necessary for event registration.
  - UR-14: Personal information must only be accessible to authorised people.
  - NFR-09: ITC email addresses are accessible only to authorised Club leaders.
  - NFR-11: The system shall not collect or store student phone numbers.

- **Decision authority:** Client, following the Product Owner's presentation.

- **Agreed by:** Pending client confirmation.

- **Date:** Pending.

- **Evidence:** The Product Owner must record the actual client response.

## C2 - Event cancellation deadline

- **Positions:**
  - Club president: "Let students cancel until the event starts; flexibility attracts people."
  - Organiser: "Close cancellation 48 hours before; we order food and print badges two days ahead."

- **Interests:**
  - Club president: Wants students to have more flexibility when cancelling their event registrations.
  - Organiser: Needs enough time to prepare food, badges, and other event materials.

- **Options:**
  - (a) Allow students to cancel their registrations until the event starts.
  - (b) Apply a fixed 48-hour cancellation deadline to every event.
  - (c) Allow different events to have different cancellation deadlines, with 24 hours as the default. An authorised Club leader may configure a different deadline for an individual event.

- **Decision:** (c) Use an event-specific cancellation deadline with a default of 24 hours before the event starts.

  If the organiser does not configure a different deadline, the system shall automatically use the 24-hour default.

  Students may cancel only before the configured deadline. The system shall reject cancellation at or after that deadline.

- **Rationale:** Different events may require different preparation times. For example, an event that requires food and printed badges may need an earlier cancellation deadline than a simple club meeting. Allowing event-specific deadlines gives organisers flexibility, while the 24-hour default keeps the system consistent when no special deadline is configured.

  This option also keeps the existing 24-hour case-study rule as the default. The event-specific override must be confirmed by the client because the existing SRS lists it as an open question.

- **Requirements created or changed:**
  - UR-05: A student can register for an available event.
  - FR-01: The system shall store the cancellation deadline for each event.
  - FR-08: The system shall apply the configured event-specific deadline or the default 24-hour deadline.
  - FR-09: The system shall promote the earliest student on the waiting list after a valid cancellation.

- **Decision authority:** Client, following the Product Owner's presentation.

- **Agreed by:** Pending client confirmation.

- **Date:** Pending.

- **Evidence:** The Product Owner must record the actual client response.

## C3 - Event approval before publication

- **Positions:**
  - Administrator: "I want to approve every event before it becomes visible."
  - Club leaders: "We must be able to publish on the same day; approval takes a week."

- **Interests:**
  - Administrator: Wants to prevent unauthorised clubs from publishing events and maintain control over which clubs can organise activities.
  - Club leaders: Want to publish events quickly without waiting a week for approval of every event.

- **Options:**
  - (a) Require administrator approval before every individual event is published.
  - (b) Allow every club leader to publish events immediately without any administrator approval.
  - (c) Require administrator approval for each club once. After the club is approved, its authorised Club leaders can publish events immediately without separate approval for every event.

- **Decision:** (c) The administrator approves each club once. After approval, authorised Club leaders can publish events for that club immediately.

- **Rationale:** The administrator's main interest is to prevent unauthorised clubs from publishing events. Approving the club once already provides this protection. Requiring approval for every individual event creates unnecessary delays. This solution maintains administrative control while allowing approved clubs to publish events quickly.

- **Requirements created or changed:**
  - UR-03: A Club leader can create and publish a club event.
  - FR-01: The system shall allow authorised Club leaders to create events.
  - FR-02: The system shall allow only approved clubs to publish their events.

- **Decision authority:** Client, following the Product Owner's presentation.

- **Agreed by:** Pending client confirmation.

- **Date:** Pending.

- **Evidence:** The Product Owner must record the actual client response.

## Client decision record

| Conflict            | Proposed decision                                                         | Client response | Agreed by | Date    |
| ------------------- | ------------------------------------------------------------------------- | --------------- | --------- | ------- |
| C1 - Phone number   | Do not collect phone numbers; use existing ITC email when needed.         | Pending         | Pending   | Pending |
| C2 - Cancellation   | Event-specific deadlines with a default of 24 hours.                      | Pending         | Pending   | Pending |
| C3 - Event approval | Approve clubs once, then allow authorised Club leaders to publish events. | Pending         | Pending   | Pending |

## Final notes

1. The Product Owner must present all three proposed decisions to the client.
2. The client may accept or reject each proposed decision.
3. The actual client response, name or role, and date must be recorded.
4. If the client chooses a different option, update the affected requirements in requirements.md.
5. Update the SRS and traceability records if an approved decision changes the existing baseline.
6. Do not mark a proposed decision as agreed until the client has confirmed it.
