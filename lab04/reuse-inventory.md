# Reuse inventory · Team clubhub-ISE-4G · v1.0 (2026-12-02)

## Make-or-reuse table

| Need | Options considered | Decision | Reason | Licence | Pinned version | Last release |
| --- | --- | --- | --- | --- | --- | --- |
| Unit testing | GoogleTest, Catch2, custom assert macros | Reuse | Industry-standard C++20 test framework with CMake `gtest_discover_tests` support and clean failure reporting | BSD-3-Clause | `v1.17.0` | 2025-04-29 |
| File storage (CSV) | rapidcsv, csv-parser, hand-rolled `std::getline` splitter | Reuse | Header-only, zero external dependencies, handles quoted fields and typed column extraction cleanly | BSD-3-Clause | `v8.84` | 2024-12-27 |
| Date and time (24-hour rule) | C++20 `<chrono>`, Howard Hinnant `date`, custom parser | Build | Standard C++20 `<chrono>` parses ISO-8601 timestamps without adding another dependency; thin Club Hub helper enforces the 24 h rule | MIT (ours) | C++20 stdlib | - |
| CLI input handling | CLI11, cxxopts, standard `argc`/`argv` + `std::getline` | Build | Only 4–5 CLI subcommands (`register`, `cancel`, `list-events`, `check-in`); a lightweight parser avoids extra dependency overhead | MIT (ours) | - | - |
| Registration rules | None fits Club Hub domain rules | Build | Capacity limit, duplicate membership block, and 24-hour cancellation cutoff are unique to Club Hub and must be unit-tested | MIT (ours) | - | - |
| Reminders | libcurl + SMTP/SMS API, mock console output | Defer | Core CLI focuses on registration and CSV storage first; external email/SMS dispatch is deferred to a later sprint | - | - | - |
| Monthly report | None fits Club Hub aggregation rules | Build | Must aggregate only checked-in records per club/month while masking student identifiers per Lab 03 privacy rules | MIT (ours) | - | - |
| Logging | spdlog, custom `std::ostream` helper with `redacted()` | Build | Privacy rules forbid logging raw `name`/`email`/`phone`; a minimal internal logger guarantees `Student::redacted()` is always used | MIT (ours) | - | - |

## Licence compatibility check

Our repository licence from Lab 03 is **MIT** (permissive).

- **GoogleTest (`BSD-3-Clause`):** Compatible with MIT. It is used for tests only and not shipped in production binaries; we retain its copyright notice and licence text in `THIRD_PARTY_NOTICES.md` and `licenses/googletest-LICENSE.txt`.
- **rapidcsv (`BSD-3-Clause`):** Compatible with MIT. Its permissive three-clause BSD licence allows linking and redistribution in an MIT-licensed project as long as the copyright notice and disclaimer are preserved.
- **What a GPL library would require:** A copyleft licence such as **GPL-3.0** requires that the combined work as a whole be distributed under GPL-3.0 (with full source code available under GPL terms). That would prevent us from keeping Club Hub under the permissive MIT licence, so GPL dependencies are excluded.

## Verification

- **CMake:** `cmake version 4.4.4`
- **Compiler:** `g++.exe (Rev8, Built by MSYS2 project) 15.2.0` (`MinGW Makefiles`)
- **Clean build and test command:** `cmake -S . -B build -G "MinGW Makefiles" && cmake --build build && ctest --test-dir build --output-on-failure`

```text
[ 10%] Building CXX object _deps/googletest-build/googletest/CMakeFiles/gtest.dir/src/gtest-all.cc.obj
[ 20%] Linking CXX static library ..\..\..\lib\libgtest.a
[ 20%] Built target gtest
[ 30%] Building CXX object _deps/googletest-build/googletest/CMakeFiles/gtest_main.dir/src/gtest_main.cc.obj
[ 40%] Linking CXX static library ..\..\..\lib\libgtest_main.a
[ 40%] Built target gtest_main
[ 50%] Building CXX object CMakeFiles/csv_smoke_test.dir/tests/csv_smoke_test.cpp.obj
[ 60%] Linking CXX executable csv_smoke_test.exe
[ 60%] Built target csv_smoke_test
[ 70%] Building CXX object _deps/googletest-build/googlemock/CMakeFiles/gmock.dir/src/gmock-all.cc.obj
[ 80%] Linking CXX static library ..\..\..\lib\libgmock.a
[ 80%] Built target gmock
[ 90%] Building CXX object _deps/googletest-build/googlemock/CMakeFiles/gmock_main.dir/src/gmock_main.cc.obj
[100%] Linking CXX static library ..\..\..\lib\libgmock_main.a
[100%] Built target gmock_main
Test project D:/Github/ISE/build
    Start 1: CsvSmokeTest.ReadsEventTitlesAndCapacities
1/1 Test #1: CsvSmokeTest.ReadsEventTitlesAndCapacities ...   Passed    0.02 sec

100% tests passed, 0 tests failed out of 1

Total Test time (real) =   0.10 sec
```
