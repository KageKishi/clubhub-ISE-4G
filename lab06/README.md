# Lab-06 · UML and C++ starter

This starter provides the domain headers, repository interfaces, registration
state-transition rules, and an optional GoogleTest target. The UML sources,
including the monthly-report challenge diagrams, are in
[`docs/diagrams`](../docs/diagrams/README.md).

Build the core library:

```sh
cmake -S . -B build
cmake --build build
```

Build and run the registration-rule tests (requires fetching GoogleTest):

```sh
cmake -S . -B build -DBUILD_TESTING=ON
cmake --build build
ctest --test-dir build --output-on-failure
```

## Starter files

| Area | Files |
|------|-------|
| Domain model | `include/clubhub/club.hpp`, `event.hpp`, `student.hpp`, `registration.hpp` |
| Repository and service interfaces | `include/clubhub/event_repository.hpp`, `registration_repository.hpp`, `registration_service.hpp` |
| Registration lifecycle | `include/clubhub/registration_rules.hpp`, `src/registration_rules.cpp`, `tests/registration_rules_test.cpp` |
| Implementations | `src/club.cpp`, `src/registration.cpp` |

The CLI, persistence adapters, and monthly-report implementation are not part
of this starter.
