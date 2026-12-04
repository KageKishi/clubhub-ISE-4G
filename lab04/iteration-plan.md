# Iteration plan · ITC Club Hub · Team 4G · v1.0

Date prepared: 2026-12-04 · Semester schedule: week 5 begins Monday 2026-10-05

## Semester plan

**Legend:** outlined horizontal block = scheduled work (length shows duration); subdued vertical band = weekend, excluded from working-day counts; thin vertical line = date/week gridline; diamond = one-day milestone.

```mermaid
%%{init: {"themeVariables": {"excludeBkgColor": "#343640"}}}%%
gantt
    title ITC Club Hub · iteration plan (weeks 5 to 14)
    dateFormat YYYY-MM-DD
    axisFormat %d %b
    tickInterval 1week
    weekday monday
    excludes weekends
    todayMarker off

    section Requirements
    Elicitation interview with client :req1, 2026-10-05, 5d
    SRS and product backlog            :req2, after req1, 5d

    section Models
    UML and domain models              :mod1, 2026-10-19, 5d

    section Checkpoint
    Midterm exam week                  :crit, exam, 2026-10-26, 5d
    Checkpoint 1                       :milestone, cp1, 2026-10-30, 0d

    section Sprint 1 · weeks 9–10
    Sprint 1 planning                  :milestone, s1plan, 2026-11-02, 0d
    Sprint 1 development and testing   :s1dev, 2026-11-02, 10d
    Sprint 1 review and retrospective  :milestone, s1review, 2026-11-13, 0d

    section Sprint 2 · weeks 11–12
    Sprint 2 planning                  :milestone, s2plan, 2026-11-16, 0d
    Sprint 2 development and testing   :s2dev, 2026-11-16, 10d
    Sprint 2 review and retrospective  :milestone, s2review, 2026-11-27, 0d

    section Hardening · week 13
    Bug fixes and feature freeze       :hardening, 2026-11-30, 5d

    section Submission · week 14
    Submission and demo               :milestone, submission, 2026-12-11, 0d

    section Labs
    Lab-05 · requirements              :lab05, 2026-10-05, 10d
    Lab-06 · UML models                :lab06, 2026-10-19, 5d
    Lab-07 · checkpoint                :lab07, 2026-10-26, 5d
    Lab-08 · Sprint 1                  :lab08, 2026-11-02, 10d
    Lab-09 · Sprint 2                  :lab09, 2026-11-16, 10d
    Lab-10 · hardening                 :lab10, 2026-11-30, 5d
    Lab-11 · release preparation       :lab11, 2026-11-30, 5d
```

The week-8 exam and Checkpoint 1 have no sprint work scheduled. Sprint planning is on each sprint’s first Monday; development spans 10 working days; review and retrospective are on the last Friday.

## How to read the graph

Read the Gantt chart from left to right. The dates along the bottom are the calendar, and the thin vertical gridlines help locate dates and weeks. Each horizontal white-outlined block is a scheduled activity: its position shows when it happens, and its length shows its duration. The subdued vertical bands mark weekends; weekend days are excluded from working-day durations. Rows group work by phase. A diamond marks a one-day milestone, such as sprint planning or a review. Lab bars overlap the project phases to make competing workload visible.

| Weeks | What happens |
| --- | --- |
| 5–6 · Oct 5–16 | Gather requirements and write the SRS and product backlog. |
| 7 · Oct 19–23 | Create UML and domain models. |
| 8 · Oct 26–30 | Midterm and Checkpoint 1; no sprint work is scheduled. |
| 9–10 · Nov 2–13 | Sprint 1: plan, develop and test, then review and retrospect. |
| 11–12 · Nov 16–27 | Sprint 2: plan, develop and test, then review and retrospect. |
| 13 · Nov 30–Dec 4 | Fix bugs and freeze features. |
| 14 · Dec 7–11 | Submit and demo. |

Each sprint has 38.4 planned team hours, as calculated in the goals table below.

## Iteration goals and capacity

Capacity uses four named team members and the six-hour weekly fallback. Each sprint plans 80% of available time: `4 members × 6 hours/week × 2 weeks × 0.8 = 38.4 hours`.

| Iteration | Weeks | Goal | Candidate features | Capacity | Exit criterion |
| --- | --- | --- | --- | ---: | --- |
| Sprint 1 | 9–10 | A student can find upcoming events and register through the CLI. | Browse upcoming events; register for an event; reject registrations that exceed capacity or duplicate an existing registration. | 38.4 h (`4 × 6 × 2 × 0.8`) | The team demos browsing and registration; capacity and duplicate-registration tests pass in CI. |
| Sprint 2 | 11–12 | A student can cancel an eligible registration and the freed seat becomes available. | Cancel at least 24 hours before the event; release the seat; test the exact 24-hour boundary and one second inside the cutoff. | 38.4 h (`4 × 6 × 2 × 0.8`) | The team demos cancellation and seat release; boundary tests pass and the full test suite is green in CI. |

## Schedule notes

- Requirements and the SRS/backlog occupy weeks 5–6; UML/domain modelling is in week 7.
- Week 8 is reserved for the midterm and Checkpoint 1. Feature implementation resumes with Sprint 1 in week 9.
- Sprint 2 ends in week 12. Week 13 is bug fixes and feature freeze; the submission and demo milestone is Friday of week 14.
- Lab bars follow the phase mapping selected for this plan: Lab 05 in weeks 5–6, Lab 06 in week 7, Lab 07 in week 8, Labs 08–09 alongside Sprints 1–2, and Labs 10–11 in week 13.
