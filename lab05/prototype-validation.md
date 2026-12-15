# Prototype Validation · ITC Club Hub · v0.1 · 2026-12-10

- **Team:** ITC Club Hub (ISE-4G)
- **Baseline:** `srs-v1.0` (TODO: link tag after Task 4 is completed)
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

- **Participant:** `TODO (initials / year, confirm not in team)`
- **Date:** `TODO`
- **Observer:** `TODO`

| Task               | Completed (Y/N) | Time (s) | Hesitations & actions | Verbatim quotes |
| ------------------ | --------------- | -------- | --------------------- | --------------- |
| Task 1: Register   | TODO            | TODO     | TODO                  | "TODO"          |
| Task 2: Full event | TODO            | TODO     | TODO                  | "TODO"          |
| Task 3: Cancel     | TODO            | TODO     | TODO                  | "TODO"          |

**Post-test debrief (U1):**
- What felt missing or unclear? `TODO`
- Did anything surprise you? `TODO`

### User 2 (U2)

- **Participant:** `TODO (initials / year, confirm not in team)`
- **Date:** `TODO`
- **Observer:** `TODO`

| Task               | Completed (Y/N) | Time (s) | Hesitations & actions | Verbatim quotes |
| ------------------ | --------------- | -------- | --------------------- | --------------- |
| Task 1: Register   | TODO            | TODO     | TODO                  | "TODO"          |
| Task 2: Full event | TODO            | TODO     | TODO                  | "TODO"          |
| Task 3: Cancel     | TODO            | TODO     | TODO                  | "TODO"          |

**Post-test debrief (U2):**
- What felt missing or unclear? `TODO`
- Did anything surprise you? `TODO`

---

## 5. Findings

> Separate **requirement changes** (missing rules or information → create `lab05/change-requests/CR-00n.md`) from **design/layout notes** (UI placement or wording tweaks → record in Section 6 for Lab-06). At least one finding must change a requirement.

| #   | Finding                                            | User | Severity      | Affects          | Action                                        |
| --- | -------------------------------------------------- | ---- | ------------- | ---------------- | --------------------------------------------- |
| F1  | TODO (e.g., missing rule or upfront info observed) | TODO | Major / Minor | `FR-xx`, `US-xx` | `CR-001`: TODO                                |
| F2  | TODO                                               | TODO | Major / Minor | `US-xx`          | TODO (`CR-002` or Design note for Lab-06)     |
| F3  | TODO                                               | TODO | Major / Minor | `US-xx`          | No requirement change; design note for Lab-06 |

---

## 6. Design notes for Lab-06 (non-requirement UI findings)

- `TODO`: Layout, navigation label, or visual hierarchy improvements that do not alter SRS requirements.

---

## 7. Challenge acceptance checklist

- [x] Clickable HTML prototype in `lab05/prototype/index.html` with ≥ 5 screens (includes event list, event detail, confirmation, my registrations + cancel, and full-event waiting list).
- [ ] Validation sessions run with 2 external users (`U1`, `U2`); timings, hesitations, and quotes recorded above.
- [ ] Findings table completed; at least one finding turned into a Change Request (`lab05/change-requests/CR-001.md`).
- [ ] Approved changes applied: `srs-v1.1` tag, `backlog.csv` and `traceability.csv` updated, change-log row added in `lab05/README.md`.
