##romirEvalSugg

# Evaluation Method — OPEN, NOT YET DECIDED

**Status: unresolved.** This document exists to hold the comparison, not to announce a choice.
Do not build a bot, form, or CTFd instance off the back of this file without the team actually
picking one in a PR first. If you're reading this to figure out "what do we submit flags to,"
the honest answer right now is: nothing automated exists yet, use manual review (Option A) for
the current cohort and treat everything below as the menu for what comes next.

## Why this is still open

Whichever mechanism gets picked has real ongoing cost (hosting, maintenance, a bus-factor risk
if one person builds it and graduates), so it deserves an actual team decision with pros/cons
on the table, not a default.

## Candidate options

### Option A — Manual review (Discord thread, mentor eyeballs submissions)
- **Pros:** zero infra, works immediately, a human can handle confused freshers and edge cases
  in real time, nothing to build or maintain
- **Cons:** doesn't scale, grading inconsistent between mentors, no auto role-assignment, no
  leaderboard, requires a mentor actively watching a channel all week
- **Effort:** trivial, same day
- **Reusability:** low — manual work every single cohort, no compounding investment

### Option B — Google Form + script auto-check
- **Pros:** near-zero infra, instant feedback, good fit specifically for the day 1/3/4
  quiz-style checks (multiple choice / short answer)
- **Cons:** awkward for exact-match CTF-style flags, no leaderboard, no native Discord role
  automation without extra glue code (Forms -> Sheets -> Apps Script -> Discord webhook)
- **Effort:** low-medium, a few hours, mostly no-code
- **Reusability:** medium — templates carry over, but need re-linking/re-testing each cohort

### Option C — Custom Discord bot (`/submit` command)
- **Pros:** lives where freshers already are, can auto-grant Discord roles instantly on a
  correct flag, extensible later (hint costs, live progress tracking)
- **Cons:** real development work, needs 24/7 hosting somewhere, whoever builds it becomes a
  single point of failure when they graduate, answer keys need secure storage separate from
  the (nominally public) repo
- **Effort:** medium-high, roughly 1-2 days to build plus an ongoing hosting tax
- **Reusability:** high if actively maintained — risky if the builder leaves the club without
  documenting it

### Option D — Self-hosted CTFd instance
- **Pros:** purpose-built for exactly this (flag checking, scoreboard, hint system with point
  costs, categories that map directly onto rev/bin/pwn), enormous community/docs, Docker-deployable,
  zero custom code needed, admin dashboard shows live per-person progress, doubles as infra for
  actual future club CTFs beyond just onboarding
- **Cons:** heavier to stand up (docker-compose, updates, backups), no native Discord role
  integration without a small bridge script against its API, arguably more platform than a
  ~5-challenge onboarding week strictly needs
- **Effort:** medium, a few hours to stand up, light ongoing maintenance after that
- **Reusability:** high — reusable for onboarding AND general club CTFs going forward

## Decision criteria for whoever picks this

The team already agreed the pick should weigh **pros vs. implementation difficulty**. When
this gets decided, also weigh:
- Who owns ongoing maintenance after this year's builder graduates?
- Does it need to integrate with Discord roles automatically, or is manual role-granting
  acceptable indefinitely?
- Is this purely for onboarding, or does the club want reusable CTF infra anyway (this tips
  toward Option D)?

## Decision log

_Empty. Fill in here once a PR resolves this: date, option chosen, who decided, and why._

| Date | Decision | Decided by | Rationale |
|---|---|---|---|
| — | — | — | — |
