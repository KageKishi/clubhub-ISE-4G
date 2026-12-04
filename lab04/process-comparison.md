# Process comparison · Team clubhub-ISE-4G · v1.0

Date: 2026-12-04 · Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

> **Status:** All four individual score sheets are present: `scores/KageKishi.md`, `scores/songvansak19.md`, `scores/keovimeanrathbosba.md`, and `scores/visal-rg.md`. Song’s ratings were restored after viewing KageKishi’s sheet, so they are not an independent pre-discussion submission. The team ratings below are provisional averages rounded to the nearest whole number (0.5 rounds up), not a recorded team vote. The team must discuss the marked gaps and approve its final weights and scores.

## Individual ratings and proposed team scores

Each rating triplet is Waterfall / Incremental / Scrum-style.

| Criterion | KageKishi | Song Vansak | Keo Vimeanrathbosba | Sreu Visal | Gaps to discuss and proposed team score |
| --- | --- | --- | --- | --- | --- |
| Requirements stability | 2 / 4 / 5 | 2 / 4 / 5 | 2 / 4 / 5 | 3 / 4 / 4 | No rating gap is 2 or more. Rounded mean: **2 / 4 / 5**. |
| Client availability | 3 / 3 / 4 | 2 / 3 / 4 | 3 / 3 / 4 | 4 / 3 / 5 | Waterfall spans 2–4 (gap 2); discuss the effect of limited client time. Rounded mean: **3 / 3 / 4**. |
| Team experience | 4 / 4 / 3 | 2 / 4 / 4 | 5 / 4 / 4 | 4 / 5 / 3 | Waterfall spans 2–5 (gap 3); reconcile Song’s lower rating with Keo’s higher one. Rounded means: **4 / 4 / 4**. |
| Deadline (week 14) | 3 / 4 / 4 | 2 / 4 / 5 | 3 / 5 / 3 | 3 / 5 / 4 | Scrum-style spans 3–5 (gap 2); discuss schedule flexibility against scope and ceremony risks. Rounded means: **3 / 5 / 4**. |
| Risk | 2 / 4 / 5 | 2 / 4 / 5 | 3 / 4 / 5 | 2 / 4 / 5 | No rating gap is 2 or more. Rounded mean: **2 / 4 / 5**. |

## Weighted comparison

The proposed weights total 100 and use the rounded means above. The team should confirm them after discussing the individual ratings.

| Criterion | Weight | Waterfall | Incremental | Scrum-style | Justification |
| --- | ---: | ---: | ---: | ---: | --- |
| Requirements stability | 20 | 2 | 4 | 5 | Requirements and the SRS/backlog are scheduled for weeks 5–6, while detailed rules are still being refined. |
| Client availability | 20 | 3 | 3 | 4 | Limited scheduled client time favors planned reviews over continuous clarification. |
| Team experience | 15 | 4 | 4 | 4 | The four-person team has practical sprint experience; the average individual rating favors flexible delivery over a plan-driven process. |
| Deadline (week 14) | 25 | 3 | 5 | 4 | The week-14 submission is fixed; early increments and checkpoints show schedule risk before final delivery. |
| Risk | 20 | 2 | 4 | 5 | Capacity, duplicate-registration and cancellation rules need repeated validation to catch misunderstandings early. |
| **Weighted score** | **100** | **2.75** | **4.05** | **4.40** | Sum of (weight × proposed team score) ÷ 100. |

## Why these weights

- **Requirements stability (20):** requirements and the SRS/backlog are scheduled for weeks 5–6, and detailed rules are still being refined.
- **Client availability (20):** the case-study brief gives the client limited scheduled time, making useful review sessions important.
- **Team experience (15):** the repository describes a four-person team with practical sprint experience; process familiarity matters, but less than deadline and requirements uncertainty.
- **Deadline (25):** the semester has a fixed submission and demo in week 14, so delivery timing receives the largest weight.
- **Risk (20):** capacity, duplicate registration and cancellation rules can affect students and clubs if misunderstood or implemented incorrectly.

## Calculation for one model

Scrum-style: (20×5 + 20×4 + 15×4 + 25×4 + 20×5) / 100 = 440 / 100 = **4.40**.

For comparison, Waterfall = (20×2 + 20×3 + 15×4 + 25×3 + 20×2) / 100 = 275 / 100 = **2.75**. Incremental = (20×4 + 20×3 + 15×4 + 25×5 + 20×4) / 100 = 405 / 100 = **4.05**.

## Sensitivity check

Move 10 points from the heaviest criterion, deadline (25), to the lightest, team experience (15). The revised weights are 20, 20, 25, 15 and 20. The scores become Waterfall 2.85, Incremental 3.95 and Scrum-style 4.40; the winner does not change.

## Conclusion

Scrum-style iterative development has the highest provisional score because requirements are still evolving and repeated reviews and tests help expose registration risks. Its main weakness to manage is the four-person team’s limited capacity, so keep ceremonies focused and protect sprint goals. The process decision’s short requirements and modelling phase before timeboxed sprints is a useful hybrid that addresses the week-8 checkpoint better than pure Scrum alone. Treat this comparison as a draft until the team discusses the marked individual-score gaps and approves the weights and final scores.
