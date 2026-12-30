# Lab-06 · UML models (v1.0, 2026-12-29)

The diagrams are drawn on `gicitc.com` (version `"Lab-06 v1.0"` of each); their files are in [docs/diagrams](../docs/diagrams/README.md).

| Diagram or file                                                                                                                                                                                                                                                                                                                               | Content                                                                             | Led by         |
| --------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------- | -------------- |
| `Club Hub use cases` ([`clubhub-usecase.puml`](../docs/diagrams/clubhub-usecase.puml), [`Clubhub-UseCase.svg`](../docs/diagrams/Clubhub-UseCase.svg))                                                                                                                                                                                         | Actors and goals, `include` and `extend` relationships                              | Product Owner (Keo Vimeanrathbosba)           |
| [`lab06/use-case-notes.md`](use-case-notes.md)                                                                                                                                                                                                                                                                                                | Justification for `include`/`extend` and use-case-to-story table                    | Product Owner (Keo Vimeanrathbosba)       |
| `Club Hub domain classes` ([`clubhub-domainclass.puml`](../docs/diagrams/clubhub-domainclass.puml), [`Clubhub-DomainClass.svg`](../docs/diagrams/Clubhub-DomainClass.svg))                                                                                                                                                                    | Domain entities, attributes, associations, and multiplicities                       | Scrum Master  (Song Vansak)    |
| [`lab06/consistency.md`](consistency.md)                                                                                                                                                                                                                                                                                                      | Bidirectional diagram-to-C++ consistency table and generator comparison             | Developer  (Lor Hengleap)    |
| `Register for an event` ([`register-for-an-event.puml`](../docs/diagrams/register-for-an-event.puml), [`Clubhub-RegisterForAnEvent.svg`](../docs/diagrams/Clubhub-RegisterForAnEvent.svg)) | Sequence diagram for event registration and waitlisting | Developer (Sreu Visal) |
| `Check-in at the door` ([`check-in-at-the-door.puml`](../docs/diagrams/check-in-at-the-door.puml), [`Clubhub-Check-in-door.svg`](../docs/diagrams/Clubhub-Check-in-door.svg)) | Activity diagram for event check-in | Developer (Lor Hengleap) |
| `Registration life cycle` ([`registration-life-cycle.puml`](../docs/diagrams/registration-life-cycle.puml), [`Clubhub-registration-lifecycle.svg`](../docs/diagrams/Clubhub-registration-lifecycle.svg)) | State machine for `Registration` states, events, and guards | Developer (Lor Hengleap)|
| [`lab06/state-table.md`](state-table.md)                                                                                                                                                                                                                                                                                                      | State transition table matching `Registration life cycle` cell by cell              | Scrum Master   (Song Vansak)   |
| [`include/clubhub/registration_rules.hpp`](../include/clubhub/registration_rules.hpp), [`src/registration_rules.cpp`](../src/registration_rules.cpp), [`src/registration.cpp`](../src/registration.cpp)                                                                                                                                       | `Trigger`, `IllegalTransition`, `toString`, `next`, and `Registration` integration  | Developer  (Sreu Visal)    |
| [`tests/registration_rules_test.cpp`](../tests/registration_rules_test.cpp)                                                                                                                                                                                                                                                                   | GoogleTest suite (4 legal transitions, 3 illegal transitions, 1 24-hour guard test) | QA / Developer (Lor hengleap)|
| `Monthly report` ([`monthly-report.puml`](../docs/diagrams/monthly-report.puml)), `Monthly report classes` ([`monthly-report-classes.puml`](../docs/diagrams/monthly-report-classes.puml)), `Club Hub components` ([`club-hub-components.puml`](../docs/diagrams/club-hub-components.puml)), [`lab06/challenge/notes.md`](challenge/notes.md) | Challenge diagrams and architectural design notes                                   | Scrum Master (Song Vansak)     |

## Inputs reused

| Input                        | Version / commit |
| ---------------------------- | ---------------- |
| `lab05/srs.md`               | `7b6ddde`        |
| `lab05/requirements.md`      | `7b6ddde`        |
| `lab05/user-stories.md`      | `7b6ddde`        |
| `lab05/use-case-register.md` | `7b6ddde`        |

## Change log

| Date       | Change                                                             | Reason |
| ---------- | ------------------------------------------------------------------ | ------ |
| 2026-12-29 | Lab-06 models, state table, registration rules, and README created | Lab-06 |
| 2026-12-30 | Lab-06 models, state table, names and responsibility | Lab-06 |
