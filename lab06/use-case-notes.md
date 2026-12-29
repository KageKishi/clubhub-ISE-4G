# Lab-06 · Use Case Notes

Notes for [`docs/diagrams/clubhub-usecase.puml`](../docs/diagrams/clubhub-usecase.puml) (`Club Hub use cases`).

## Relationships

- `<<include>>` **Register for event -> Identify student**: Every registration request must first validate and resolve the student's identity (`studentId`) before checking eligibility, duplicate registrations, or capacity. Factoring `Identify student` out avoids duplicating the same identification step across registration and door check-in flows.
- `<<extend>>` **Manage event waiting list -> Register for event** (`[event is full]`): Joining or managing the waiting list is not part of a normal successful registration; it only triggers under the `event is full` condition (BR-01). Modelling this as an `<<extend>>` keeps the base `Register for event` use case focused on the normal path while capturing optional waitlist behaviour.

## Use case to story

| Use case | Actor(s) | Stories |
|---|---|---|
| Register club | Club Leader | US-01 |
| Approve or reject club | Administrator | US-02 |
| Manage club events | Club Leader | US-01, US-03, US-04 |
| Browse published events | Student | US-05 |
| Filter events by club or date | Student | US-06, US-10 |
| View and join club membership | Student | US-07 |
| Register for event | Student | US-02, US-08, US-09, US-10 |
| Identify student | Student | US-02, US-03, US-08, US-15 |
| Cancel registration | Student | US-04, US-11 |
| Manage event waiting list | Student | US-06, US-12, US-13 |
| Receive event reminder | Student, Email Service | US-11, US-14 |
| Check in student | Organiser | US-03, US-15, US-16 |
| View event attendance | Organiser | US-05, US-17 |
| Generate monthly attendance report | Administrator | US-09, US-18 |
| Purge expired attendance data | Administrator | US-07 |
