# NJACK CSEC — Computers Roadmap

A one-week onboarding path for freshers joining NJACK CSEC (IIT Patna's cybersecurity club),
covering the "Computers" side of the club — systems fundamentals leading toward the **pwn**,
**bin**, and **rev** roles. A parallel "Networks" roadmap (crypto, web, forensics) is a separate
effort and out of scope for this repo.

**Status: pilot cohort.** This is the first year running this roadmap. Expect it to change.
That's intentional — see `CONTRIBUTING.md`.

## What this is for

Freshers get a Discord role only after finishing one of two roadmaps (Computers or Networks).
This roadmap is deliberately introductory — one week, 60-90 minutes a day — and is designed to
expose people to all three Computers-track fields well enough that they can choose which one to
go deeper into afterward, at which point mentors hand out more extensive per-track resources.
It is explicitly not meant to produce mastery of any of pwn/bin/rev in a week.

## Structure

- **`ROADMAP.md`** — the actual day-by-day content: concepts, hands-on exercises, core vs.
  stretch material, and links out to the relevant `evaluations/` folder for that day.
- **`evaluations/`** — proof-of-concept mini-challenges per day, from a 5-minute ungraded quiz
  (day 1) up to full worked binaries (day 5 reversing, day 6 exploitation). Each folder has the
  challenge material, a hint ladder, and a solution/answer key.
- **`resources/links.md`** — every external tool/resource referenced anywhere in the roadmap,
  deduplicated into one list, so updating a broken link only needs one edit.
- **`setup/environment.md`** — what freshers (and mentors) need installed before day 4.
- **`EVALUATION-METHOD.md`** — an open question, not a finished decision. How flags/progress
  actually get submitted and checked is still being decided by the team — read this before
  assuming there's a bot or a form somewhere, there currently isn't.

## Running a cohort (for organizers)

1. Read `ROADMAP.md` start to finish before freshers arrive — know what day 5/6 actually
   require so you're not debugging your own binaries live in front of a room.
2. Check `setup/environment.md` — get freshers installing tools *before* day 4, not on day 4.
3. Decide, per `EVALUATION-METHOD.md`, how you're actually running evaluations this cohort —
   this can be as simple as "post your flag in this channel" for a first run.
4. Solutions in `evaluations/*/solution.md` are answer keys. Do not link this repo directly to
   freshers if that's a concern for your cohort — distribute challenge files individually
   instead. See `CONTRIBUTING.md` for the open question on repo visibility.

## Repo visibility — current status

This repo is technically public on the maintainer's GitHub but is not linked or announced to
freshers. This is a placeholder arrangement, not a final decision — see `CONTRIBUTING.md` for
the open question on whether to split into a private solutions repo later.

## Attribution / scope note

This roadmap deliberately stops before ROP, heap exploitation, shellcoding, or real malware
analysis — those belong in the deeper per-track resources handed out after a fresher picks a
direction, not in the intro week.
