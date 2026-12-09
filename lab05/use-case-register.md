# Use-Case Register · ITC Club Hub · v0.1 · 2026-12-09

> Use the team’s agreed identifiers and link each use case to requirements and stories. Complete UC-02 in detail for the lab submission; confirm its name and scope against the team’s requirements.

## Register

| ID | Use case | Primary actor | Related FR / story IDs | Status |
|---|---|---|---|---|
| UC-01 | TODO | TODO | TODO | Proposed |
| UC-02 | Register for an event (confirm scope) | Student | TODO | Draft |

## UC-02 · Register for an event

- **Goal:** TODO
- **Primary actor:** Student
- **Supporting actors / systems:** TODO
- **Trigger:** TODO
- **Preconditions:** TODO
- **Postconditions on success:** TODO
- **Postconditions on failure:** TODO
- **Related FR / NFR / story IDs:** TODO

### Main success flow

1. TODO
2. TODO
3. TODO

### Alternate and exception flows

| Flow | At step | Condition | System response / resulting state |
|---|---:|---|---|
| A1 | TODO | Event is full | TODO (waitlist behavior requires priority confirmation) |
| A2 | TODO | Student is already registered | TODO |
| A3 | TODO | Event is in the past | TODO |
| A4 | TODO | Registration is invalid or unavailable | TODO |

### Activity flow

```mermaid
flowchart TD
    A[Student selects an event] --> B{Event and registration eligible?}
    B -- No --> C[Show reason and next step]
    B -- Yes --> D{Capacity available?}
    D -- No --> E[Apply confirmed full-event policy]
    D -- Yes --> F[Create registration]
    F --> G[Show confirmation]
```

> Review the flow against the final requirements; the waitlist branch is intentionally unresolved.
