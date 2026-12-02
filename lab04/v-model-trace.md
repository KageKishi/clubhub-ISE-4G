# V-model trace · Team clubhub-ISE-4G · v1.0 (2026-12-02)

## Traced requirement

- **REQ-12:** *"A student can cancel a registration until 24 hours before the start of the event."*

## Four-level V-model trace table

| Level | Left side (defines) | Right side (tests) |
| --- | --- | --- |
| **Requirement ↔ Acceptance** | **REQ-12:** Student can cancel an active registration up to and including 24 hours before event start (`now <= start - 24h`); cancellations inside the 24 h window are rejected. | **AT-12:** Two Gherkin scenarios below — `AT-12a` at `2026-11-06 14:00:00` → status becomes `"Cancelled"` and 1 seat frees; `AT-12b` at `2026-11-06 14:00:01` → rejected with error message, status remains `"Registered"`. |
| **System specification ↔ System** | **SYS-12:** CLI command `clubhub cancel <studentId> <eventId>` checks current UTC time against `events.csv` `start`, updates `registrations.csv` on success, or prints `"Error: cancellation closed ... Next step: ..."` and returns non-zero exit code. | **ST-12:** End-to-end CLI run against `tests/data/events.csv` (`E001`, `2026-11-07T14:00`): `ST-12a` at `2026-11-06T14:00:00` exits `0` and writes `Cancelled`; `ST-12b` at `2026-11-06T14:00:01` exits `1`, outputs actionable error, and leaves `registrations.csv` unchanged. |
| **Architecture design ↔ Integration** | **ARC-12:** `RegistrationService::cancel(studentId, eventId, now)` in `include/clubhub/RegistrationService.h` delegates deadline check to `clubhub::canCancel(now, start)` before updating CSV storage. | **IT-12:** Service-layer integration test: `IT-12a` (`now = start - 24h`) decrements booked count by 1 and persists `Cancelled`; `IT-12b` (`now = start - 24h + 1s`) throws/returns deadline error and keeps booked count unchanged. |
| **Module design ↔ Unit** | **MOD-12:** `clubhub::canCancel(now, start)` in `include/clubhub/CancellationPolicy.hpp` (`return start - now >= 24h;`). | **UT-12:** `tests/cancellation_rule_test.cpp`: `UT-12a` `now = start - 24h` → `true`; `UT-12b` `now = start - 24h + 1s` → `false` (boundary); `UT-12c` `now = start - 7d` → `true`; `UT-12d` `now = start + 1h` → `false`. |

## Acceptance test (Gherkin)

```gherkin
Feature: Cancel a registration (REQ-12, acceptance test AT-12)

  Background:
    Given the event "Robotics Workshop" starts on 2026-11-07 at 14:00
    And student "S001" is registered for "Robotics Workshop"

  Scenario: Cancellation exactly 24 hours before the start is allowed
    Given the current time is 2026-11-06 14:00
    When student "S001" cancels the registration
    Then the registration status is "Cancelled"
    And one seat becomes free

  Scenario: Cancellation less than 24 hours before the start is rejected
    Given the current time is 2026-11-06 14:00:01
    When student "S001" cancels the registration
    Then the cancellation is rejected with "Cancellation closed: deadline is 24 hours before event start."
    And the registration status remains "Registered"
    And the number of free seats does not change
```
