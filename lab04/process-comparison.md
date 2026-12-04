# Process comparison · Team clubhub-ISE-4G · v1.0

Date: 2026-12-04 · Evidence: Lab 04 case-study brief, its stated setup fallbacks, and the available individual score sheet.

Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

> **Scoring status:** `scores/KageKishi.md` is the only individual score sheet present in this checkout. The ratings in the table reproduce that individual sheet as a provisional baseline; they are not team-agreed scores. The other three expected member sheets are absent, so the required comparison of individual differences and team consensus still needs the members’ input. The weights below are a proposed weighting, justified from the lab facts, not a vote recorded in the repository.

| Criterion | Weight | Waterfall | Incremental | Scrum-style | Justification (one line each) |
| --- | ---: | ---: | ---: | ---: | --- |
| Requirements stability | 20 | 2 | 4 | 5 | Requirements are still being elicited in weeks 5–6, so short Scrum feedback loops fit better than fixing a full specification up front; incremental delivery also accommodates change between releases. |
| Client availability | 20 | 3 | 3 | 4 | The brief provides about 30 minutes of client time per week: enough for a regular sprint review, but too little for daily clarification or a long up-front approval cycle. |
| Team experience | 15 | 4 | 4 | 3 | The current repository already uses C++20, CMake, Git and GoogleTest, supporting disciplined engineering in any model; KageKishi’s individual sheet rates Waterfall and Incremental 4/5 and Scrum-style 3/5 for process experience. |
| Deadline (week 14) | 25 | 3 | 4 | 4 | The fixed week-14 submission favours early delivery of usable slices and planned checkpoints; iterative and incremental approaches expose schedule problems sooner than a single final integration. |
| Risk | 20 | 2 | 4 | 5 | Registration capacity, duplicate signup and cancellation rules need validation; frequent tested increments and sprint reviews surface defects and misunderstandings early. |
| **Weighted score** | **100** | **2.75** | **3.80** | **4.25** | **Formula:** sum of (weight × score) ÷ 100. |

## Why these weights

- **Requirements stability (20):** the brief schedules requirements elicitation and the SRS/backlog in weeks 5–6, so the team should expect requirements to change.
- **Client availability (20):** the client is available for about 30 minutes per week, enough to influence regular reviews but not continuous daily work.
- **Team experience (15):** the fallback describes a five-person team with about six hours per person per week; the repository shows a C++20/CMake/GoogleTest setup, while KageKishi’s individual score gives Scrum-style a lower process-experience rating.
- **Deadline (25):** the case-study semester has a fixed submission and demo in week 14, making delivery timing the heaviest criterion.
- **Risk (20):** overbooking, duplicate registration and the 24-hour cancellation rule can harm students and clubs if misunderstood or implemented incorrectly.

## Calculation for one model

Scrum-style: (20×5 + 20×4 + 15×3 + 25×4 + 20×5) / 100 = 425 / 100 = **4.25**.

For comparison, Waterfall = (20×2 + 20×3 + 15×4 + 25×3 + 20×2) / 100 = 275 / 100 = **2.75**.

Incremental = (20×4 + 20×3 + 15×4 + 25×4 + 20×4) / 100 = 380 / 100 = **3.80**.

## Sensitivity check

Move 10 points from the heaviest criterion, deadline (25), to the lightest, team experience (15). The revised weights are 20, 20, 25, 15 and 20. The scores become Waterfall 2.85, Incremental 3.80 and Scrum-style 4.15. **The winner does not change:** Scrum-style iterative development remains first.

## Conclusion

Under these provisional ratings and proposed weights, Scrum-style iterative development scores highest for Club Hub because requirements are still being discovered, the client can review progress regularly, and registration risks benefit from frequent tested increments. Its main weakness is the team’s limited Scrum experience, so the rotating Scrum Master should keep planning lightweight and make sprint goals and review actions explicit. Incremental delivery is a credible alternative and scores well on the fixed deadline, but it offers less built-in learning from regular reviews and retrospectives. A Scrum-style hybrid with a short requirements and modelling phase, explicit week-8 and week-14 checkpoints, and two-week sprints is the best fit for the available evidence. The missing individual score sheets should be completed by their respective team members before treating this comparison as a full team vote.
