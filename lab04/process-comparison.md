# Process comparison · Team clubhub-ISE-4G · v1.0

Date: 2026-12-04 · Scale: 1 = fits Club Hub badly on this criterion, 5 = fits very well.

> **Status:** This is a provisional two-member synthesis from `scores/KageKishi.md` and `scores/songvansak19.md`. The other two expected individual sheets are not present, so the ratings and weights still need full-team discussion and approval. Song’s sheet was restored after seeing KageKishi’s and is not an independent pre-discussion submission.

Weights are a proposed team starting point and total 100. The team should confirm them after reviewing all four individual sheets.

| Criterion | Weight | Waterfall | Incremental | Scrum-style | Team score rationale |
| --- | ---: | ---: | ---: | ---: | --- |
| Requirements stability | 20 | 2 | 4 | 5 | Both members gave the same scores; requirements are refined in weeks 5–6, so feedback loops fit better than a fixed upfront specification. |
| Client availability | 20 | 3 | 3 | 4 | Waterfall ratings differ by one point (KageKishi 3, Song 2); use 3 pending discussion. Both agree on Incremental 3 and Scrum-style 4. The client has limited scheduled time, so use it at reviews. |
| Team experience | 15 | 3 | 4 | 4 | Waterfall differs by two points (KageKishi 4, Song 2); discuss and use provisional 3. Incremental is 4 from both. Scrum-style differs by one (3 and 4); use 4 given the team’s practical sprint experience and Song’s Scrum Master role. |
| Deadline (week 14) | 25 | 3 | 4 | 4 | Waterfall differs by one (3 and 2); use 3. Both agree on Incremental 4; Scrum-style differs by one (4 and 5), so use 4 pending team discussion. The week-14 submission is fixed. |
| Risk | 20 | 2 | 4 | 5 | Both members gave the same scores; repeated tested increments help expose registration-rule and capacity errors early. |
| **Weighted score** | **100** | **2.60** | **3.80** | **4.40** | **Formula:** sum of (weight × team score) ÷ 100. |

## Why these weights

- **Requirements stability (20):** requirements and the SRS/backlog are scheduled for weeks 5–6, while detailed rules are still being refined.
- **Client availability (20):** the case-study brief allows limited scheduled client time, making useful review sessions important.
- **Team experience (15):** the repo and PDR describe a four-person team with practical sprint experience; the lower weight reflects that process familiarity is less critical than deadline and requirements uncertainty.
- **Deadline (25):** the semester has a fixed submission and demo in week 14, so delivery timing receives the largest weight.
- **Risk (20):** capacity, duplicate registration and cancellation rules can affect students and clubs if misunderstood or implemented incorrectly.

## Calculation for one model

Scrum-style: (20×5 + 20×4 + 15×4 + 25×4 + 20×5) / 100 = 440 / 100 = **4.40**.

For comparison, Waterfall = (20×2 + 20×3 + 15×3 + 25×3 + 20×2) / 100 = 260 / 100 = **2.60**. Incremental = (20×4 + 20×3 + 15×4 + 25×4 + 20×4) / 100 = 380 / 100 = **3.80**.

## Sensitivity check

Move 10 points from the heaviest criterion, deadline (25), to the lightest, team experience (15). The revised weights are 20, 20, 25, 15 and 20. The scores remain Waterfall 2.60, Incremental 3.80 and Scrum-style 4.40; the winner does not change.

## Conclusion

Scrum-style iterative development has the highest provisional score because requirements are still evolving and repeated reviews and tests help expose registration risks. The main weakness to manage is the four-person team’s limited capacity, so keep ceremonies focused and protect sprint goals. The team’s existing process decision adds a short requirements and modelling phase before timeboxed sprints, which better addresses the week-8 checkpoint than pure Scrum alone. Treat this as a draft until all four members review the score differences, agree on weights and team scores, and approve the comparison.
