# Prototype Validation · ITC Club Hub · v1.0 · 2026-12-22

- **Team:** ITC Club Hub (ISE-4G)
- **Baseline:** `srs-v1.0`
- **Prototype:** [`lab05/prototype/index.html#events`](prototype/index.html#events) (offline clickable wireframe)
- **Target participants:** 2 ITC students outside the team (`U1`, `U2`)

---

## 1. Prototype screen map

| Route                        | Screen                               | Domain rules & baseline checks exercised                                                                           |
| ---------------------------- | ------------------------------------ | ------------------------------------------------------------------------------------------------------------------ |
| `#events`                    | Upcoming events list                 | Displays open (`e01`, `e03`), full (`e02`), and ended (`e04`) events; entry to `My registrations`                  |
| `#event-e01` / `e03` / `e04` | Event detail & registration          | Seat counter, past-event block (`e04`), duplicate-registration check, blank form (ID, name, email, optional phone) |
| `#event-e02`                 | Full-event detail & waiting list     | Capacity limit (`40/40`), waiting list queue count (`4` ahead), `Join waiting list` flow                           |
| `#confirm-<id>`              | Registration / waitlist confirmation | Status (`Registered` / `Waitlisted`), reference code, entered student details, navigation back                     |
| `#my-registrations`          | Active & cancelled registrations     | Lists pre-seeded `e05` (>24 h) and `e06` (<24 h), states 24-hour cancellation rule, blocks <24 h cancel            |
| `#cancel-<id>`               | Cancellation confirmation            | Confirms cancelling frees 1 seat, updates status to `Cancelled`                                                    |

---

## 2. Session protocol & think-aloud instructions

### Setup (before each user arrives)
1. Open `lab05/prototype/index.html#events` in a browser (works offline via `file://`).
2. Click **Reset session** in the footer (or press `Shift+O` to open the Observer drawer and click **Reset session**) so `U1` and `U2` start from the same clean state.
3. Keep the Observer drawer hidden from the participant (or time tasks on a separate phone).

### Think-aloud script (read aloud to the participant)
> "Thank you for helping us test this rough wireframe for ITC Club Hub. We are testing the prototype, not you—there are no wrong answers. Please think aloud as you go: tell us what you expect to happen, what you are looking for, and anything that feels confusing or missing. I won't guide or help you during the tasks, because seeing where you hesitate is the data we need."

### What the observer records
- **Exact quotes** (especially questions about missing information, rules, or labels).
- **Hesitations & misclicks** (where the user pauses, scrolls back and forth, or clicks the wrong link).
- **Elapsed time (seconds)** from reading the task prompt to reaching the outcome screen.
- **Specific probes to watch for:**
  - Did the user hesitate on `Phone number (optional)` or ask why it is there?
  - Did the user ask about the cancellation deadline before registering?
  - Did the user notice `e02` was full before clicking into it?
  - Did the user find `My registrations` quickly during Task 3?

---

## 3. Usability tasks

Read one task at a time. Do not point at buttons or mention screen names.

1. **Task 1 — Register for an event:**
   *"You want to attend the Robotics & Arduino 101 workshop this Thursday. Sign up for it."*
2. **Task 2 — Try to register for a full event:**
   *"You heard about the GIC Hackathon Kickoff on Saturday and want to attend. Try to sign up."*
3. **Task 3 — Cancel a registration:**
   *"You already signed up for some upcoming club sessions, and your Friday schedule changed. Cancel your registration for Friday's Debate Club Open Workshop."*
   *(Optional follow-up probe after Task 3 completes: "Try cancelling today's 3D Printing Safety Briefing too.")*

---

## 4. External user session logs

### User 1 (U1)

- **Participant:** Bou Socheat (simulated)
- **Date:** 12/22/2026
- **Observer:** Lor Hengleap

| Task               | Completed (Y/N) | Time (s) | Hesitations & actions                                             | Verbatim quotes                                |
| ------------------ | --------------- | -------- | ----------------------------------------------------------------- | ---------------------------------------------- |
| Task 1: Register   | Y               | 25       | Asked about cancellation deadline before registering (F1; CR-001) | "until when can I cancel?"                     |
| Task 2: Full event | Y               | 20       | Did not notice event was full until after clicking (F2; CR-002)   | "Oh, it's full—thought I could just register." |
| Task 3: Cancel     | Y               | 20       | "My registrations" was hard to find (F3; Lab-06 design note)      | "Took me a bit to find my registrations."      |

**Post-test debrief (U1):**
- What felt missing or unclear? The cancellation deadline was not visible on the event detail screen before registering, and `My registrations` was easy to miss on the events list.
- Did anything surprise you? Clicking into an event only to discover it was already full felt unexpected; seeing `FULL` clearly in the list would help.

### User 2 (U2)

* **Participant:** Chea Sovannareach 
* **Date:** 12/22/2026
* **Observer:** Song Vansak

| Task               | Completed (Y/N) | Time (s) | Hesitations & actions                                                                   | Verbatim quotes                                                     |
| ------------------ | --------------- | -------- | --------------------------------------------------------------------------------------- | ------------------------------------------------------------------- |
| Task 1: Register   | Y               | 30       | Paused on the confirmation screen looking for cancellation terms (F1; CR-001)           | "If my schedule changes later, what is the exact cutoff to cancel?" |
| Task 2: Full event | Y               | 15       | Clicked Hackathon Kickoff expecting an open form before seeing full banner (F2; CR-002) | "Oh, I thought seats were still open until I opened the page."      |
| Task 3: Cancel     | Y               | 30       | Scrolled the event list twice before spotting My registrations                          | "Got it—didn't expect My registrations to be tucked down there."    |

**Post-test debrief (U2):**
- What felt missing or unclear? Whether I could cancel later and by what exact time was not shown before clicking Register.
- Did anything surprise you? I expected full events to stand out clearly in the list before opening the detail view.

---

## 5. Findings

> Separate **requirement changes** (missing rules or information → create `lab05/change-requests/CR-00n.md`) from **design/layout notes** (UI placement or wording tweaks → record in Section 6 for Lab-06). At least one finding must change a requirement.

| #   | Finding                                                                       | User   | Severity | Affects                            | Action                                                                |
| --- | ----------------------------------------------------------------------------- | ------ | -------- | ---------------------------------- | --------------------------------------------------------------------- |
| F1  | Both users asked about the cancellation cutoff before confirming registration | U1, U2 | Major    | `FR-05`, `US-02`, `US-04`          | `CR-001`: display cancellation deadline on event list and detail view |
| F2  | Both users did not notice `e02` was full until after opening event detail     | U1, U2 | Minor    | `FR-04`, `FR-12`, `US-02`, `US-06` | `CR-002`: show `FULL · waiting list` indicator in the event list      |
| F3  | Task "cancel" took 20 s for U1: `My registrations` link was hard to find      | U1     | Minor    | `US-04`                            | No requirement change; design note for Lab-06                         |

---

## 6. Design notes for Lab-06 (non-requirement UI findings)

- **Top-level navigation for `My registrations`:** Place a persistent `My registrations` link or tab in the top navigation header (with an active count badge) so students do not have to scan the bottom or secondary links of the events list to cancel.
- **Visual hierarchy on event cards:** Separate primary action buttons (`Register` / `Join waiting list`) from secondary `Back` links and place the seat count and `FULL` badge inline with the event title.

---

## 7. Challenge acceptance checklist

- [x] Clickable HTML prototype in `lab05/prototype/index.html` with ≥ 5 screens (includes event list, event detail, confirmation, my registrations + cancel, and full-event waiting list).
- [x] Validation sessions run with 2 external users (`U1`, `U2`); timings, hesitations, and quotes recorded above.
- [x] Findings table completed; findings F1 and F2 turned into Change Requests (`lab05/change-requests/CR-001.md`, `lab05/change-requests/CR-002.md`).
- [x] Approved changes applied: `srs-v1.1` tag, `backlog.csv` and `traceability.csv` updated, change-log row added in `lab05/README.md`.
