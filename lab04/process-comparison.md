# Process comparison · Team clubhub-ISE-4G · v1.0

Date: 2026-12-04 · Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

> **Status:** Provisional three-member synthesis from `scores/KageKishi.md`, `scores/songvansak19.md`, and `scores/keovimeanrathbosba.md` (Product Owner sheet: `scores/keovimeanrathbosba.md`). The fourth expected member sheet is missing. Song’s ratings were restored after seeing KageKishi’s sheet, so they are not an independent pre-discussion submission. The proposed weights and team scores below need the full team’s discussion and approval.

## Individual ratings and discussion

Each rating triplet is Waterfall / Incremental / Scrum-style.

| Criterion | KageKishi | Song Vansak | Keo Vimeanrathbosba | Gap and proposed team score |
| --- | --- | --- | --- | --- |
| Requirements stability | 2 / 4 / 5 | 2 / 4 / 5 | 2 / 4 / 5 | No differences. Proposed team score: 2 / 4 / 5. |
| Client availability | 3 / 3 / 4 | 2 / 3 / 4 | 3 / 3 / 4 | Largest gap is 1 on Waterfall; proposed team score: 3 / 3 / 4. Use limited client time at planned reviews. |
| Team experience | 4 / 4 / 3 | 2 / 4 / 4 | 5 / 4 / 4 | Waterfall spans 2–5, a 3-point gap. Discuss why Song rates Waterfall lower; proposed score 4 reflects two ratings at 4–5, pending team agreement. Incremental is 4 from all; Scrum-style is 3–4, proposed 4. |
| Deadline (week 14) | 3 / 4 / 4 | 2 / 4 / 5 | 3 / 5 / 3 | Scrum-style spans 3–5, a 2-point gap. Discuss Scrum’s flexibility against ceremony and scope risks; proposed score 4. Proposed Waterfall and Incremental scores are 3 and 4. |
| Risk | 2 / 4 / 5 | 2 / 4 / 5 | 3 / 4 / 5 | Largest gap is 1 on Waterfall; proposed team score: 2 / 4 / 5. Repeated testing can expose capacity and registration-rule problems early. |

## Weighted comparison

The weights are a proposed starting point and total 100; the team should confirm them after reviewing all four individual sheets.

| Criterion | Weight | Waterfall | Incremental | Scrum-style | Justification |
| --- | ---: | ---: | ---: | ---: | --- |
| Requirements stability | 20 | 2 | 4 | 5 | Requirements and the SRS/backlog are scheduled for weeks 5–6, while detailed rules are still being refined. |
| Client availability | 20 | 3 | 3 | 4 | Limited scheduled client time favors planned reviews over continuous clarification. |
| Team experience | 15 | 4 | 4 | 4 | The four-person team has practical sprint experience; all three members score Incremental 4, and two score Scrum-style 4. |
| Deadline (week 14) | 25 | 3 | 4 | 4 | The week-14 submission is fixed; early increments and checkpoints show schedule risk before final delivery. |
| Risk | 20 | 2 | 4 | 5 | Capacity, duplicate-registration and cancellation rules need repeated validation to catch misunderstandings early. |
| **Weighted score** | **100** | **2.75** | **3.80** | **4.40** | Sum of (weight × proposed team score) ÷ 100. |

## Why these weights

- **Requirements stability (20):** requirements and the SRS/backlog are scheduled for weeks 5–6, and detailed rules are still being refined.
- **Client availability (20):** the case-study brief gives the client limited scheduled time, making useful review sessions important.
- **Team experience (15):** the repo and process decision describe a four-person team with practical sprint experience; process familiarity matters, but less than deadline and requirements uncertainty.
- **Deadline (25):** the semester has a fixed submission and demo in week 14, so delivery timing receives the largest weight.
- **Risk (20):** capacity, duplicate registration and cancellation rules can affect students and clubs if misunderstood or implemented incorrectly.

## Calculation for one model

Scrum-style: (20×5 + 20×4 + 15×4 + 25×4 + 20×5) / 100 = 440 / 100 = **4.40**.

For comparison, Waterfall = (20×2 + 20×3 + 15×4 + 25×3 + 20×2) / 100 = 275 / 100 = **2.75**. Incremental = (20×4 + 20×3 + 15×4 + 25×4 + 20×4) / 100 = 380 / 100 = **3.80**.

## Sensitivity check

Move 10 points from the heaviest criterion, deadline (25), to the lightest, team experience (15). The revised weights are 20, 20, 25, 15 and 20. The scores become Waterfall 2.85, Incremental 3.80 and Scrum-style 4.40; the winner does not change.

## Conclusion

Scrum-style iterative development has the highest proposed score because requirements are still evolving and repeated reviews and tests help expose registration risks. Its main weakness to manage is the four-person team’s limited capacity, so keep ceremonies focused and protect sprint goals. The process decision’s short requirements and modelling phase before timeboxed sprints is a useful hybrid that addresses the week-8 checkpoint better than pure Scrum alone. Treat this as a draft until the fourth member submits an individual sheet and the full team agrees on weights and team scores.
