git # Lab-06 · Domain Model to C++ Consistency Check

Bidirectional check between [`docs/diagrams/clubhub-domainclass.puml`](../docs/diagrams/clubhub-domainclass.puml) (`Clubhub-DomainClass`) and the C++20 headers in `include/clubhub/`.

## Consistency table

| Diagram element | C++ | Status |
|---|---|---|
| `class Club` | [`include/clubhub/club.hpp`](../include/clubhub/club.hpp) (`clubhub::Club`) | ✓ |
| `Club -id: int` | `Club::id_` / `id() const` | ✓ |
| `Club -name: string` | `Club::name_` / `name() const` | ✓ |
| `Club -description: string` | `Club::description_` / `description() const` | ✓ |
| `Club -status: ClubStatus` | `Club::status_` / `status() const` | ✓ |
| `Club +approve(): void` | `Club::approve()` (in `src/club.cpp`) | ✓ |
| `Club +reject(): void` | `Club::reject()` (in `src/club.cpp`) | ✓ |
| `Club +publish(e: Event): void` | `Club::publish(Event event)` (in `src/club.cpp`, enforces BR-05) | ✓ |
| `enum ClubStatus` (`Pending`, `Approved`, `Rejected`) | `enum class ClubStatus` in `club.hpp` | ✓ |
| `class Event` | [`include/clubhub/event.hpp`](../include/clubhub/event.hpp) (`clubhub::Event`) | ✓ |
| `Event -id: int` | `Event::id_` / `id() const` | ✓ |
| `Event -title: string` | `Event::title_` / `title() const` | ✓ |
| `Event -start: sys_seconds` | `Event::start_` / `start() const` | ✓ |
| `Event -location: string` | `Event::location_` / `location() const` | ✓ |
| `Event -capacity: int` | `Event::capacity_` / `capacity() const` | ✓ |
| `Event -description: string` | `Event::description_` / `description() const` | ✓ |
| `Event +isInPast(now: sys_seconds): bool` | `Event::isInPast(std::chrono::sys_seconds now) const` | ✓ |
| `class Student` | [`include/clubhub/student.hpp`](../include/clubhub/student.hpp) (`clubhub::Student`) | ✓ |
| `Student -studentId: string` | `Student::studentId_` / `studentId() const` | ✓ |
| `Student -name: string` | `Student::name_` / `name() const` | ✓ |
| `Student -email: string` | `Student::email_` / `email() const` | ✓ |
| `Student -phone: string [0..1]` | `Student::phone_` (`std::optional<std::string>`) / `phone() const` | ✓ |
| `Student +hasPhone(): bool` | `Student::hasPhone() const` | ✓ |
| `class Registration` | [`include/clubhub/registration.hpp`](../include/clubhub/registration.hpp) (`clubhub::Registration`) | ✓ |
| `Registration -id: int` | `Registration::id_` / `id() const` | ✓ |
| `Registration -status: RegistrationStatus` | `Registration::status_` / `status() const` | ✓ |
| `Registration -registeredAt: sys_seconds` | `Registration::registeredAt_` / `registeredAt() const` | ✓ |
| `Registration +cancel(now, eventStart): void` | `Registration::cancel(sys_seconds now, sys_seconds eventStart)` (in `src/registration.cpp`) | ✓ |
| `Registration +checkIn(): void` | `Registration::checkIn()` (in `src/registration.cpp`) | ✓ |
| `Registration +promoteFromWaitlist(): void` | `Registration::promoteFromWaitlist()` (in `src/registration.cpp`) | ✓ |
| `enum RegistrationStatus` (`Registered`, `Cancelled`, `CheckedIn`, `Waitlisted`) | `enum class RegistrationStatus` in `registration.hpp` | ✓ |
| `Club "1" *-- "0..*" Event : publishes` | `Club::events_` (`std::vector<Event>`) / `events() const` | ✓ |
| `Event "1" -- "0..*" Registration : has` | `Registration::eventId_` (`int`, many side queried via `RegistrationRepository`) | ✓ |
| `Student "1" -- "0..*" Registration : makes` | `Registration::studentId_` (`std::string`, many side queried via `RegistrationRepository`) | ✓ |
| `Student "0..*" -- "0..*" Club : member of` | Many-to-many membership tracked at persistence/service layer (no owning pointer cycle in domain headers) | ✓ |
| *(code only)* `RegistrationError` | `class RegistrationError : public std::runtime_error` in `registration.hpp` (business-rule exception for BR-01..BR-05) | ✓ |

## Differences from the `gicitc.com` C++ code-export skeleton

1. **Associations as IDs instead of pointers**: The site's generated skeleton represents associations using raw pointers or vectors of pointers, whereas our handwritten headers store stable value IDs (`int eventId_`, `std::string studentId_`) so domain objects remain safe across CSV reloads without dangling references.
2. **Optionality, namespace, and file layout**: The skeleton omits `phone [0..1]` or leaves it untyped and generates `.h` files without `namespace clubhub`, whereas our headers wrap everything in `namespace clubhub`, map `[0..1]` to `std::optional<std::string>`, and use `.hpp` files under `include/clubhub/`.
