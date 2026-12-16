# Lab 05 Interview Notes · ITC Club Hub · v1.0 · 2026-12-16

- **Team:** ITC Club Hub (ISE-4G)
- **Source script:** [`lab05/interview-script.md`](interview-script.md) (`v0.2`)
- **Evidence combined:** Note-taker 1 structured notes, Note-taker 2 verbatim transcript, and Note-taker 3 TurboScribe PDF transcript (`Interview 001`).

## Session details

| Item | Notes |
|---|---|
| Stakeholder and role(s) | Instructor (playing **Club leader** and **Organiser**) |
| Interviewer (Product Owner) | Keo Vimeanrathbosba |
| Note-takers | Sreu Visal (structured notes) + team audio / TurboScribe transcripts |
| Timekeeper | Song Vansak |
| Date and time | Morning session (2026-12-10) |
| Duration | ~20 minutes |
| Consent to take notes | Granted before Q1 (notes and audio transcription recorded) |

---

## Quantified adjectives (probing summary)

| Client adjective / phrase | Question | Concrete number / target elicited |
|---|---|---|
| "Very fast" check-in | Q8 | **1–2 seconds** per check-in; **2–3** (or **3–4**) door counters |
| First-time registration | Q10 | **~1 minute (60 seconds)** from opening the site to confirmation |
| Crash recovery ("as soon as possible") | Q11 | **5–10 minutes** to recover, with **0 lost entries** |
| Cancellation deadline | Q6 | **At least 1 day (24 hours)** before the event |
| Room capacity example | Q5 | **30 participants** (overflow routed to waiting list) |
| Parallel events in one day | Q14 | **10+ concurrent events** across **20 rooms** ("more than 10 rooms") |

---

## Notes by question

### Q1 · Last event organised (Context)
- **Question:** Walk us through the last event your club organised, from planning to the end of the session.
- **Client statement:** *"During registration, there are so many students who register at the same time. So the system has some crashes because there are too many students. And at check-in, the system ran quickly... For the guests—the ones that we did not have in our list—they also can manually register, because we have some available chairs."*
- **Team note:** Registration spikes crash the current sign-up system, whereas door check-in is fast for pre-registered students; uninvited walk-in guests are registered manually if seats remain.

### Q2 · Biggest friction point (Context)
- **Question:** What went wrong or caused the most friction during that event?
- **Client statement:** *"No, the sign-up is the biggest problem, because we got a server crash on the sign-up."* When asked if the crash was due to too many people: *"Yes."*
- **Team note:** Concurrent sign-up load is the primary failure point today.

### Q3 · Door check-in and attendance tracking (Context)
- **Question:** How do you currently handle check-in at the door and track who actually attended?
- **Client statement:** *"Normally, if the students already registered, they check in using their own account with the QR code scan. So it's quick. But for the guests, they have to input their email address and their phone number manually into the system. Also, we have assistants to help when the guests cannot input or enter the email address correctly. So this manual registration takes a long time."*
- **Team note:** Pre-registered student check-in is quick, while manual guest entry (email + phone) creates a bottleneck requiring assistant help.

### Q4 · Event approval and publishing workflow (Needs)
- **Question:** Before an event is visible to students, what steps or approvals happen today, and how quickly do you need to publish?
- **Client statement:** *"First, the club—the organizer—needs to prepare their application and submit it to the Head of Department. And the Head of Department will scan it and then decide whether he approves it or if it needs updates. So this process takes a little bit long because of the exchange between two parties. And also the Head of Department doesn't really have much available time... After the submission approval, the event will be entered into the public [listing]."*
- **Team note:** Feeds Task 2 Conflict C3 (club/event approval bottleneck vs. timely publishing).

### Q5 · Capacity limit and duplicate sign-ups (Needs)
- **Question:** What should happen when an event reaches room capacity, or when a student tries to sign up twice?
- **Client statement:** *"For example, if the number of participants is 30, and there are more than 30 students and they still try to sign up, they can try to sign up, but they cannot get in. They have to go to the waiting list. But we have a problem when the waiting list has too many people—it crashes."* Confirmed: *"Yes"* (overflow goes to waiting list).
- **Team note:** Capacity is a hard limit; overflow routes to a waiting list that must handle large queues without crashing. *(Duplicate-registration behavior was not answered directly in Q5; logged under Open questions.)*

### Q6 · Cancellations and seat replacement (Needs)
- **Question:** When students cancel before an event, how does that affect your preparation, and when should cancellation close?
- **Client statement:** *"Cancellation must be at least one day before the event. But if a student cancels and we still have a waiting list, the waiting list will go to replace the missing seat. But if there's no waiting list, there will be a remaining seat. And that remaining seat will be filled manually when uninvited guests come."*
- **Team note:** Establishes the 24-hour cancellation cutoff and FIFO waiting list replacement rule.

### Q7 · Information needed during check-in and post-event (Needs)
- **Question:** What information do you need to see during check-in and after the event ends?
- **Client statement:** *"We see the number of participants normally. So if there are many uninvited guests and students, we can see how popular the event is. And also we want to see if there is any late registration. For example, the event starts at 8:00, and then people come late. So we can see how the process of the event goes. Also, if there are comments or feedback from the students or from the participants, we also accept them."*
- **Team note:** Organisers need participant counts, walk-in/late-registration visibility, and participant feedback.

### Q8 · Check-in speed and arrival bursts (Needs — Quality)
- **Question:** At your busiest event, how many students arrive at the door in a short burst, and how fast must each check-in take to avoid a queue?
- **Client statement:** *"It should be very fast for the check-in, because when there are so many students at the door, we need like two or three counters to let them in. But at the door, we have limited resources. So the system should be very fast, so that we don't need to add more counters."* When probed for a number (5 s, 3 s): *"Is it possible like one or two seconds?"*
- **Team note:** Quantified `"very fast"` → **1–2 seconds** per check-in across 2–4 counters.

### Q9 · Door devices and Wi-Fi / offline fallback (Needs — Quality)
- **Question:** What devices do organisers use at the door, and what must happen if hall Wi-Fi drops or the system crashes mid-check-in?
- **Client statement:** *"They use the phone."* *"Since we separate multi-counters, the check-in can verify only the registered students. And when there's no internet or Wi-Fi is not working, for the backup, we use personal internet. But if the personal one still does not work, we hope to have local check-in first, so that the event can still continue without the internet."*
- **Team note:** Organisers use phones at the door and require local/offline check-in continuity when Wi-Fi and mobile data fail.

### Q10 · First-time registration duration (Needs — Quality)
- **Question:** When a first-time student registers for an event, how long should it take them from opening the app to getting confirmed without needing help?
- **Client statement:** *"So they just go through the event website, and then they click register, they log in. So it should take just like around one minute or something."*
- **Team note:** Quantified target → **~60 seconds** for first-time registration.

### Q11 · Crash recovery time and data loss tolerance (Needs — Quality)
- **Question:** If the app crashes or loses power while saving a registration or check-in, how quickly do you need to be back up, and is losing any recent entries acceptable?
- **Client statement:** *"It should be as soon as possible. Like maybe 5 minutes or 10 minutes only, if possible, because the guests cannot wait too long... And the data should not be lost... Should be able to keep the data."*
- **Team note:** Quantified `"as soon as possible"` → **5–10 minutes** recovery maximum with **0 lost entries**.

### Q12 · Personal data, access control, and retention (Needs — Privacy)
- **Question:** Which student details do you genuinely need, who should be allowed to see attendee lists, and how long should attendance records be kept?
- **Client statement:** *"Normally we need the student ID to identify [them]. But for the guests, we just need the name and the email, and optionally the phone number."* Who may see the attendee list: *"Only the organizer and the Head of Department can see it."* Retention: *"Mostly it should be at least one year."* *(Note-taker 1 recorded "at most 1 year"; logged in Open questions.)*
- **Team note:** Feeds Task 2 Conflict C1 (optional phone number / data minimisation) and SRS §5 privacy rules.

### Q13 · Release 1 scope priorities (Needs — Scope)
- **Question:** What features do you *not* expect in the first release so we can focus on the essentials?
- **Client statement:** *"We focus on the registration of the event—whether done on their own or maybe by the assistant—so we can operate the event without problems. So the first one is the event registration, and we can say the creation of the event in the system."*
- **Team note:** Core Release 1 must prioritize event creation and event registration; secondary features (e.g., feedback collection, payments, chat) are deferred.

### Q14 · Unasked topics (Wrap-up)
- **Question:** What important detail about running club events should we have asked about, but didn't?
- **Client statement:** *"How many events can be launched?... Maybe in one day or something... For example, we had 20 rooms. Around just more than 10 rooms. So, is it possible to handle the club even like 10 at the same time?"* *"The clubs can organize to maybe attract more people, and also to show off the results of their research... So it is possible that they can create multiple events at the same time."*
- **Team note:** System must handle **10+ concurrent events** in one day without crashing.

---

## Open questions

Sent via team channel / GitHub issue labelled `question`:

| ID | Question | Reason raised | Status |
|---|---|---|---|
| OQ-01 | Should attendance records be retained **at most 12 months** (academic year end) or **at least 1 year**? | Note-taker 1 recorded "at most 1 year" while transcripts recorded "at least one year" in Q12. | Pending confirmation (SRS uses 12-month `data purge` per Lab-03 fallback) |
| OQ-02 | What exact behavior is expected when a student attempts to register **twice** for the same event? | Q5 covered room capacity and waiting list, but did not state duplicate-registration handling. | Confirmed via Lab-05 brief (`FR-03`: reject duplicate registration) |
| OQ-03 | Are **walk-in uninvited guests** and **participant feedback comments** in scope for Release 1.0 CLI or deferred to Release 2? | Raised in Q1, Q3, Q6, and Q7, while Q13 prioritized event creation and student registration. | Pending confirmation |
| OQ-04 | What is the peak concurrent registration load across **10+ simultaneous events** in a single day? | Raised in Q14 (20 rooms / 10+ simultaneous events). | Pending confirmation |

---

## Stakeholder read-back

- **Top 3 needs summarized at wrap-up:**
  1. Event creation and registration that do not crash under concurrent student sign-ups.
  2. Fast door check-in (**1–2 seconds**) with phone support and local/offline continuity if Wi-Fi drops.
  3. Hard room capacity with waiting list replacement and a **24-hour** cancellation cutoff.
- **Confirmation method:** Read back at the end of the 20-minute session; follow-up items tracked in `Open questions` above.
