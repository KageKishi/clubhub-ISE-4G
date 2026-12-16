# Lab 05 Interview Script · ITC Club Hub · v0.2 · 2026-12-10

- **Team:** ITC Club Hub (ISE-4G)
- **Client role(s):** Club leader, Organiser
- **Goals:**
  1. Understand how clubs currently announce events, manage sign-ups, and run check-in at the door.
  2. Clarify the rules for event capacity, cancellations, and post-event attendance tracking.
  3. Elicit measurable quality targets (check-in speed, devices, offline/crash behavior) and personal data rules for the SRS.

## Interview plan

| Item                        | Plan                                                    |
| --------------------------- | ------------------------------------------------------- |
| Client / stakeholder        | Teacher Assistant / (playing Club leader and Organiser) |
| Interviewer (Product Owner) | Keo Vimeanrathbosba                                     |
| Note-taker                  | Song Vansak                                            |
| Timekeeper                  | Song Vansak                                             |
| Date and time               | 16/December/2026 7:45PM                                          |
| Location / call link        | Room J603                                           |
| Duration                    | 10 mins                                                  |
| Consent to take notes       | Mr. Tal Tongsreng (Client)                              |

---

## Opening (2 min)

- Introduce the team and purpose: explain that we want to understand how club events work today and what problems need to be solved before building ITC Club Hub.
- Ask permission to take notes and clarify that we are capturing the stakeholder's own words and real examples.

---

## Context — current process & what goes wrong today (5 min)

1. *(Club leader)* Walk us through the last event your club organised, from planning to the end of the session.
2. *(Club leader / Organiser)* What went wrong or caused the most friction during that event (announcement, sign-ups, room capacity, or the door)?
3. *(Organiser)* How do you currently handle check-in at the door and track who actually attended?

---

## Needs — functions, business rules, quality & privacy (8 min)

4. *(Club leader)* Before an event is visible to students, what steps or approvals happen today, and how quickly do you need to publish?
5. *(Club leader)* What should happen when an event reaches room capacity, or when a student tries to sign up twice?
6. *(Club leader / Organiser)* When students cancel before an event, how does that affect your preparation, and when should cancellation close?
7. *(Organiser)* What information do you need to see during check-in and after the event ends?
8. *(Organiser — Quality: speed & load)* At your busiest event, how many students arrive at the door in a short burst, and how fast must each check-in take to avoid a queue?
Ans: very faast wehn many stufedent at the door, so that no neeed to add more counter around 1 second.
9. *(Organiser — Quality: devices & reliability)* What devices do organisers use at the door, and what must happen if hall Wi-Fi drops or the system crashes mid-check-in?
Ans: the back when no internet, if stilll not work, check the local local.
10. *(Organiser — Quality: check-in duration)* When a first-time student registers for an event, how long should it take them from opening the app to getting confirmed without needing help?
Ans: go through the event website should like around 1 min.
11. *(Organiser — Quality: error recovery)*If the app crashes or loses power while saving a registration or check-in, how quickly do you need to be back up, and is losing any recent entries acceptable?
Ans: should be possible in around 5 mins at most only and the datat should not be lost.
12. *(Club leader / Organiser — Privacy & personal data)* Which student details do you genuinely need (ID, name, email, phone), who should be allowed to see attendee lists, and how long should attendance records be kept?
Ans: guess, we need ID, name, and email. the peroid to store the data at least a year.
13. *(Club leader — Scope)* What features do you *not* expect in the first release so we can stay focused on the essentials?



---

## Probing (3 min)

- Whenever the client uses a vague adjective (*"quick"*, *"many"*, *"soon"*, *"easy"*), ask for a concrete number: *"You said quick — how many seconds per student?"* or *"How many students arrive in 10 minutes?"*
- If the client suggests a specific tool or solution (*"use Telegram"*), ask *"Why?"* to record the underlying need behind it.

---

## Wrap-up (2 min)

14. What important detail about running club events should we have asked about, but didn't?
- Read back the top three needs for confirmation, identify open questions, and agree how to send follow-up questions (team channel or GitHub issue labelled `question`).
Prallel system? so how the system can handle the club event. can add multiple event at the same time.

## Follow-up questions

- ## Follow-up questions

- **Channel agreed:** GitHub issue `#1` (labelled `question`) / Team Telegram channel
- **FQ1 (Cancellation deadline):** If a club runs a small workshop with no food or badges, should the club leader be able to override the default 24-hour cancellation deadline?
- **FQ2 (Waiting list promotion):** When a registered student cancels, should the next student on the waiting list be promoted automatically, or should the organiser approve it manually?
- **FQ3 (Offline check-in sync):** If the hall Wi-Fi drops and two organisers check in students offline, how should duplicate check-ins be handled once the devices reconnect?
- **FQ4 (Data retention):** At the end of the academic year, should attendance records be deleted completely or anonymised into monthly counts for the Student Affairs Office?
