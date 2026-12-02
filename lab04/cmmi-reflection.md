# CMMI reflection · Team clubhub-ISE-4G
Version 1.0 · 2026-12-02 · Authors: Keo Vimeanrathbosba, Song Vansak, Lor Hengleap, Sreu Visal

## Where we are today (Level 1 — Initial) and the evidence

Today our team operates at **CMMI Maturity Level 1 (Initial)**, with early elements of Level 2 emerging. We produce working deliverables and pass unit tests, but our execution still depends on individual effort and last-minute cleanups rather than repeatable, enforced process discipline.

Concrete repository evidence shows why we are at Level 1:
- **Ad-hoc commit and branch hygiene:** On `lab-04`, commits such as `4fe6cc8 Skeleton`, `471f960 skeleton part 2`, `583e4cf ,`, and `2e054f2 deleted lab04 files` show unstandardized commit messages and reactive fixes after files were placed in the wrong folders.
- **Misplaced and inconsistent artifacts:** Empty score files (`lab04/scoresKageKishi.md` instead of `lab04/scores/KageKishi.md`) and a misplaced test stub (`tests/data/csv_smoke_test.cpp` instead of `tests/csv_smoke_test.cpp`) were committed during setup, and `LICENSE` on `lab-04` still contained the pre-Lab-03 placeholder even after MIT was selected in Lab 03.
- **Manual verification before merges:** Until our CMake `FetchContent` setup and automated `ctest` checks were wired, builds and style/licence checks were often verified manually at the end of a lab rather than enforced on every pull request.

## The practice area we adopt now and why

We choose **Configuration Management (CM)** (CMMI Level 2) to adopt immediately from Sprint 1. In our Scrum-style hybrid process, four members work concurrently on C++ domain code, GoogleTest suites, and Markdown/Mermaid documentation across feature branches (`lab-01` through `lab-04`). Without disciplined Configuration Management, good code and documents get overwritten, placed in the wrong directory, or merged with stale baselines. Adopting CM directly addresses the exact weaknesses visible in our git history and keeps our `CMakeLists.txt` dependencies, tests, and documentation synchronized.

## Three actions (who, from when)

1. **Enforce feature-branch PRs and pre-merge checks** (*Lor Hengleap, DevOps, starting Sprint 1 / week 7*): Protect `main` and lab branches so every change enters via a pull request that passes `cmake --build build && ctest --test-dir build --output-on-failure` and a path/file-placement check before merge.
2. **Standardize commit messages and change logs** (*Song Vansak, Scrum Master, starting Sprint 1 / week 7*): Require descriptive commit messages (`Lab-XX task N: <summary>`) and reject empty/typo placeholder commits like `,` or `skeleton part 2`, updating the lab `README.md` change log at the close of each task.
3. **Maintain pinned baselines and dependency versions** (*Sreu Visal & Keo Vimeanrathbosba, starting Sprint 1 / week 7*): Pin every external library in `CMakeLists.txt` to an explicit release tag (`v1.17.0`, `v8.84`), tag each sprint milestone (`v0.4.0`, `v0.5.0`), and record exact reused commit hashes in `README.md`.

## How we measure it (metric, target) and when we check

- **Metric:** Percentage of pull requests merged with (a) a valid `Lab-XX task N:` commit message, (b) zero misplaced/empty placeholder files, and (c) green `ctest` output attached.
- **Target:** **100%** of Sprint 1 pull requests (with 0 direct commits to `main` and 0 post-merge cleanup commits for misplaced files).
- **When we check:** At the **Sprint 1 retrospective (week 10)**, the Scrum Master will inspect `git log --oneline` and PR history to verify whether the 100% target was met and decide whether to add automated GitHub Actions CI for Sprint 2.
