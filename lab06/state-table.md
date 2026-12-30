# Registration State Transition Table

Derived from [`docs/diagrams/registration-life-cycle.puml`](../docs/diagrams/registration-life-cycle.puml) and implemented in [`include/clubhub/registration_rules.hpp`](../include/clubhub/registration_rules.hpp) / [`src/registration_rules.cpp`](../src/registration_rules.cpp).

## Transitions

| Current State | `seatFreed` | `cancel` | `checkIn` |
| --- | --- | --- | --- |
| `Registered` | illegal | `Cancelled` *(guard: `start - now >= 24 h`)* | `CheckedIn` |
| `Waitlisted` | `Registered` | `Cancelled` *(guard: `start - now >= 24 h`)* | illegal |
| `Cancelled` | illegal | illegal | illegal |
| `CheckedIn` | illegal | illegal | illegal |

## Initial and Final Pseudo-States

- **Initial (`[*]`)**:
  - `register [seat free]` -> `Registered`
  - `register [event full]` -> `Waitlisted`
- **Final (`[*]`)**:
  - `CheckedIn` -> `[*]`
  - `Cancelled` -> `[*]`
- **Guard note (BR-03)**: `Registration::cancel(now, eventStart)` enforces `eventStart - now >= 24 h` (throws `RegistrationError` when `eventStart - now < 24 h`) before calling `next(status_, Trigger::Cancel)`.
