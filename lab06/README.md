# Lab-06 · UML models · Team ISE-4G (v1.0, 2026-12-30)

The diagrams are drawn on `gicitc.com` (version `"Lab-06 v1.0"` of each); their files are in [docs/diagrams](../docs/diagrams/README.md).

| Diagram or file | Content | Led by |
| --- | --- | --- |
| `Club Hub use cases` ([`clubhub-usecase.puml`](../docs/diagrams/clubhub-usecase.puml), [`Clubhub-UseCase.svg`](../docs/diagrams/Clubhub-UseCase.svg)) | Actors and goals, 1 `<<include>>` and 1 `<<extend>>` | PO (Keo Vimeanrathbosba) |
| [`lab06/use-case-notes.md`](use-case-notes.md) | Justification for `<<include>>`/`<<extend>>` and use-case-to-story table | PO (Keo Vimeanrathbosba) |
| `Club Hub domain classes` ([`clubhub-domainclass.puml`](../docs/diagrams/clubhub-domainclass.puml), [`Clubhub-DomainClass.svg`](../docs/diagrams/Clubhub-DomainClass.svg)) | Domain entities, typed attributes, enums, associations, and composition | Developers (Sreu Visal, Lor Hengleap) |
| [`include/clubhub/club.hpp`](../include/clubhub/club.hpp), [`event.hpp`](../include/clubhub/event.hpp), [`student.hpp`](../include/clubhub/student.hpp), [`registration.hpp`](../include/clubhub/registration.hpp), [`src/club.cpp`](../src/club.cpp) | C++20 domain model headers and `Club` implementation (BR-05) | Developers (Lor Hengleap, Sreu Visal) |
| [`lab06/consistency.md`](consistency.md) | Bidirectional diagram-to-C++ consistency table and generator comparison | Developer (Lor Hengleap) |
| `Register for an event` ([`register-for-an-event.puml`](../docs/diagrams/register-for-an-event.puml), [`Clubhub-RegisterForAnEvent.svg`](../docs/diagrams/Clubhub-RegisterForAnEvent.svg)) | Sequence diagram for event registration, BR-04/BR-02/BR-01 checks, and waitlisting | SM & Developers (Song Vansak, Sreu Visal) |
| `Check-in at the door` ([`check-in-at-the-door.puml`](../docs/diagrams/check-in-at-the-door.puml), [`Clubhub-Check-in-door.svg`](../docs/diagrams/Clubhub-Check-in-door.svg)) | Activity diagram with swimlanes, guarded decisions, and fork/join | SM & Developers (Song Vansak, Lor Hengleap) |
| [`include/clubhub/registration_service.hpp`](../include/clubhub/registration_service.hpp), [`event_repository.hpp`](../include/clubhub/event_repository.hpp), [`registration_repository.hpp`](../include/clubhub/registration_repository.hpp) | Service and repository interface declarations matching sequence messages | Developers (Lor Hengleap, Sreu Visal) |
| `Registration life cycle` ([`registration-life-cycle.puml`](../docs/diagrams/registration-life-cycle.puml), [`Clubhub-registration-lifecycle.svg`](../docs/diagrams/Clubhub-registration-lifecycle.svg)) | State machine for `Registration` states, events, and guards | Developer (Lor Hengleap) |
| [`lab06/state-table.md`](state-table.md) | State transition table matching `Registration life cycle` cell by cell | Developer (Lor Hengleap) |
| [`include/clubhub/registration_rules.hpp`](../include/clubhub/registration_rules.hpp), [`src/registration_rules.cpp`](../src/registration_rules.cpp), [`src/registration.cpp`](../src/registration.cpp) | `Trigger`, `IllegalTransition`, `toString`, `next`, and `Registration` BR-03 guard | Developer (Lor Hengleap) |
| [`tests/registration_rules_test.cpp`](../tests/registration_rules_test.cpp) | GoogleTest suite (4 legal transitions, 3 illegal transitions, 24h guard boundaries, domain checks) | QA / Developer (Lor Hengleap) |
| `Monthly report` ([`monthly-report.puml`](../docs/diagrams/monthly-report.puml), [`monthly-report.svg`](../docs/diagrams/monthly-report.svg)), `Monthly report classes` ([`monthly-report-classes.puml`](../docs/diagrams/monthly-report-classes.puml), [`monthly-report-classes.svg`](../docs/diagrams/monthly-report-classes.svg)), `Club Hub components` ([`club-hub-components.puml`](../docs/diagrams/club-hub-components.puml), [`club-hub-components.svg`](../docs/diagrams/club-hub-components.svg)), [`lab06/challenge/notes.md`](challenge/notes.md) | Challenge diagrams (`loop`/`opt`, report classes, components) and design notes | SM & Architect (Song Vansak, Sreu Visal) |
| `Club Hub use cases` ([`clubhub-usecase.puml`](../docs/diagrams/clubhub-usecase.puml), [`Clubhub-UseCase.svg`](../docs/diagrams/Clubhub-UseCase.svg)) | Actors and goals, 1 `<<include>>` and 1 `<<extend>>` | PO |
| [`lab06/use-case-notes.md`](use-case-notes.md) | Justification for `<<include>>`/`<<extend>>` and use-case-to-story table | PO |
| `Club Hub domain classes` ([`clubhub-domainclass.puml`](../docs/diagrams/clubhub-domainclass.puml), [`Clubhub-DomainClass.svg`](../docs/diagrams/Clubhub-DomainClass.svg)) | Domain entities, typed attributes, enums, associations, and composition | Architect |
| [`include/clubhub/club.hpp`](../include/clubhub/club.hpp), [`event.hpp`](../include/clubhub/event.hpp), [`student.hpp`](../include/clubhub/student.hpp), [`registration.hpp`](../include/clubhub/registration.hpp), [`src/club.cpp`](../src/club.cpp) | C++20 domain model headers and `Club` implementation (BR-05) | Developers |
| [`lab06/consistency.md`](consistency.md) | Bidirectional diagram-to-C++ consistency table and generator comparison | Developer |
| `Register for an event` ([`register-for-an-event.puml`](../docs/diagrams/register-for-an-event.puml), [`Clubhub-RegisterForAnEvent.svg`](../docs/diagrams/Clubhub-RegisterForAnEvent.svg)) | Sequence diagram for event registration, BR-04/BR-02/BR-01 checks, and waitlisting | Architect |
| `Check-in at the door` ([`check-in-at-the-door.puml`](../docs/diagrams/check-in-at-the-door.puml), [`Clubhub-Check-in-door.svg`](../docs/diagrams/Clubhub-Check-in-door.svg)) | Activity diagram with swimlanes, guarded decisions, and fork/join | Architect |
| [`include/clubhub/registration_service.hpp`](../include/clubhub/registration_service.hpp), [`event_repository.hpp`](../include/clubhub/event_repository.hpp), [`registration_repository.hpp`](../include/clubhub/registration_repository.hpp) | Service and repository interface declarations matching sequence messages | Developers |
| `Registration life cycle` ([`registration-life-cycle.puml`](../docs/diagrams/registration-life-cycle.puml), [`Clubhub-registration-lifecycle.svg`](../docs/diagrams/Clubhub-registration-lifecycle.svg)) | State machine for `Registration` states, events, and guards | Developer |
| [`lab06/state-table.md`](state-table.md) | State transition table matching `Registration life cycle` cell by cell | Developer |
| [`include/clubhub/registration_rules.hpp`](../include/clubhub/registration_rules.hpp), [`src/registration_rules.cpp`](../src/registration_rules.cpp), [`src/registration.cpp`](../src/registration.cpp) | `Trigger`, `IllegalTransition`, `toString`, `next`, and `Registration` BR-03 guard | Developer |
| [`tests/registration_rules_test.cpp`](../tests/registration_rules_test.cpp) | GoogleTest suite (4 legal transitions, 3 illegal transitions, 24h guard boundaries, domain checks) | QA / Developer |
| `Monthly report` ([`monthly-report.puml`](../docs/diagrams/monthly-report.puml), [`monthly-report.svg`](../docs/diagrams/monthly-report.svg)), `Monthly report classes` ([`monthly-report-classes.puml`](../docs/diagrams/monthly-report-classes.puml), [`monthly-report-classes.svg`](../docs/diagrams/monthly-report-classes.svg)), `Club Hub components` ([`club-hub-components.puml`](../docs/diagrams/club-hub-components.puml), [`club-hub-components.svg`](../docs/diagrams/club-hub-components.svg)), [`lab06/challenge/notes.md`](challenge/notes.md) | Challenge diagrams (`loop`/`opt`, report classes, components) and design notes | Architect |
| `Club Hub use cases` ([`clubhub-usecase.puml`](../docs/diagrams/clubhub-usecase.puml), [`Clubhub-UseCase.svg`](../docs/diagrams/Clubhub-UseCase.svg)) | Actors and goals, 1 `<<include>>` and 1 `<<extend>>` | Product Owner (Keo Vimeanrathbosba) |
| [`lab06/use-case-notes.md`](use-case-notes.md) | Justification for `<<include>>`/`<<extend>>` and use-case-to-story table | Product Owner (Keo Vimeanrathbosba) |
| `Club Hub domain classes` ([`clubhub-domainclass.puml`](../docs/diagrams/clubhub-domainclass.puml), [`Clubhub-DomainClass.svg`](../docs/diagrams/Clubhub-DomainClass.svg)) | Domain entities, typed attributes, enums, associations, and composition | Scrum Master (Song Vansak) |
| [`include/clubhub/club.hpp`](../include/clubhub/club.hpp), [`event.hpp`](../include/clubhub/event.hpp), [`student.hpp`](../include/clubhub/student.hpp), [`registration.hpp`](../include/clubhub/registration.hpp), [`src/club.cpp`](../src/club.cpp) | C++20 domain model headers and `Club` implementation (BR-05) | Developers (Lor Hengleap, Sreu Visal) |
| [`lab06/consistency.md`](consistency.md) | Bidirectional diagram-to-C++ consistency table and generator comparison | Developer |
| `Register for an event` ([`register-for-an-event.puml`](../docs/diagrams/register-for-an-event.puml), [`Clubhub-RegisterForAnEvent.svg`](../docs/diagrams/Clubhub-RegisterForAnEvent.svg)) | Sequence diagram for event registration, BR-04/BR-02/BR-01 checks, and waitlisting | Scrum Master (Song Vansak) |
| `Check-in at the door` ([`check-in-at-the-door.puml`](../docs/diagrams/check-in-at-the-door.puml), [`Clubhub-Check-in-door.svg`](../docs/diagrams/Clubhub-Check-in-door.svg)) | Activity diagram with swimlanes, guarded decisions, and fork/join | Developer (Lor Hengleap) |
| [`include/clubhub/registration_service.hpp`](../include/clubhub/registration_service.hpp), [`event_repository.hpp`](../include/clubhub/event_repository.hpp), [`registration_repository.hpp`](../include/clubhub/registration_repository.hpp) | Service and repository interface declarations matching sequence messages | Developer (Sreu Visal) |
| `Registration life cycle` ([`registration-life-cycle.puml`](../docs/diagrams/registration-life-cycle.puml), [`Clubhub-registration-lifecycle.svg`](../docs/diagrams/Clubhub-registration-lifecycle.svg)) | State machine for `Registration` states, events, and guards | Developer (Lor Hengleap) |
| [`lab06/state-table.md`](state-table.md) | State transition table matching `Registration life cycle` cell by cell | Developer (Lor Hengleap)|
| [`include/clubhub/registration_rules.hpp`](../include/clubhub/registration_rules.hpp), [`src/registration_rules.cpp`](../src/registration_rules.cpp), [`src/registration.cpp`](../src/registration.cpp) | `Trigger`, `IllegalTransition`, `toString`, `next`, and `Registration` BR-03 guard | Developer (Sreu Visal) |
| [`tests/registration_rules_test.cpp`](../tests/registration_rules_test.cpp) | GoogleTest suite (4 legal transitions, 3 illegal transitions, 24h guard boundaries, domain checks) | QA / Developer (Lor Hengleap, Sreu Visal) |
| `Monthly report` ([`monthly-report.puml`](../docs/diagrams/monthly-report.puml)), `Monthly report classes` ([`monthly-report-classes.puml`](../docs/diagrams/monthly-report-classes.puml)), `Club Hub components` ([`club-hub-components.puml`](../docs/diagrams/club-hub-components.puml)), [`lab06/challenge/notes.md`](challenge/notes.md) | Challenge diagrams (`loop`/`opt`, report classes, components) and design notes | Scrum Master (Song Vansak) |

## Inputs reused

| Input | Version / commit |
| --- | --- |
| `lab05/srs.md` | `7b6ddde` |
| `lab05/requirements.md` | `7b6ddde` |
| `lab05/user-stories.md` | `7b6ddde` |
| `lab05/use-case-register.md` | `7b6ddde` |
| `lab05/backlog.csv` | `7b6ddde` |
| `lab05/traceability.csv` | `7b6ddde` |

## Change log

| Date | Change | Reason |
| --- | --- | --- |
| 2026-12-29 | Lab-06 models, state table, registration rules, and README created | Lab-06 |
| 2026-12-30 | Fixed BR-03 24-hour boundary (`< 24h`), enabled `BUILD_TESTING` by default, aligned diagram titles and Task 4 declarations, refreshed Challenge SVGs, named task leads, and expanded GoogleTest coverage | Lab-06 review & verification |
| 2026-12-30 | Lab-06 models, state table, updated names and leaders | Lab-06 |Bosbas-mac:ISE-4G mac$ git push -u origin lab-06
To https://github.com/KageKishi/ISE-4G.git
 ! [rejected]        lab-06 -> lab-06 (non-fast-forward)
error: failed to push some refs to 'https://github.com/KageKishi/ISE-4G.git'
hint: Updates were rejected because a pushed branch tip is behind its remote
hint: counterpart. Check out this branch and integrate the remote changes
hint: (e.g. 'git pull ...') before pushing again.
hint: See the 'Note about fast-forwards' in 'git push --help' for details.Bosbas-mac:ISE-4G mac$ git push -u origin lab-06
To https://github.com/KageKishi/ISE-4G.git
 ! [rejected]        lab-06 -> lab-06 (non-fast-forward)
error: failed to push some refs to 'https://github.com/KageKishi/ISE-4G.git'
hint: Updates were rejected because a pushed branch tip is behind its remote
hint: counterpart. Check out this branch and integrate the remote changes
hint: (e.g. 'git pull ...') before pushing again.
hint: See the 'Note about fast-forwards' in 'git push --help' for details.
| 2026-12-30 | Fixed BR-03 24-hour boundary (`< 24h`), enabled `BUILD_TESTING` by default, aligned diagram titles and Task 4 declarations, and expanded GoogleTest coverage | Lab-06 review & verification |
| 2026-12-30 | Refined Challenge diagrams, fixed `Club Hub components` provided/required interfaces, and added exported Challenge SVGs (`monthly-report.svg`, `monthly-report-classes.svg`, `club-hub-components.svg`) | Lab-06 Challenge |
