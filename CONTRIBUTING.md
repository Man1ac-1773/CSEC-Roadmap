# Contributing

This roadmap is meant to be reused and improved every year, not maintained by one person
indefinitely. If you're on the Computers team, you're expected to open PRs against this, not
just talk about changes in Discord and let them evaporate.

## Open questions this repo intentionally leaves unresolved

These are flagged rather than decided, on purpose — pick them up in a PR when the team is ready:

1. **Evaluation mechanism.** `EVALUATION-METHOD.md` lays out four candidate approaches (manual
   review, Google Form, custom Discord bot, self-hosted CTFd) with pros/cons/effort for each,
   and is written as a living comparison rather than a conclusion. If you have an opinion, or a
   fifth option, add it to the table and open a PR — don't just discuss it and let it die in
   Discord.
2. **Repo visibility.** Currently one public-but-unlisted repo with solutions living alongside
   challenges. If this stops feeling safe (e.g. the repo link circulates further than intended),
   the fix is splitting into a private solutions repo/branch — this hasn't been done yet because
   it wasn't needed yet, not because it was rejected.
3. **Day 5 / Day 6 binary reuse.** Currently separate binaries per day. Using the same binary
   for both (read it on day 5, break it on day 6) is a tighter pedagogical frame but needs a
   binary that's simultaneously crackable and cleanly overflow-vulnerable. Open to a PR that
   attempts this for a future cohort.

## Making changes to the roadmap itself

- Keep the "core / stretch" split. Every day should be finishable by a slower student in the
  core block alone; stretch content should never be required for the next day to make sense.
- If you add or change a day's content, update the corresponding `evaluations/dayN-*/` folder
  in the same PR — don't let the roadmap and its evals drift apart.
- If you change any tool/resource link, update it in `resources/links.md`, not inline in
  `ROADMAP.md` — that file is the single source of truth for links so they don't rot in six
  different places.

## Making changes to evaluation binaries

- Any binary in `evaluations/` must be recompiled and re-tested on whatever environment that
  year's cohort will actually use (see `setup/environment.md`). Compiler version drift changes
  stack offsets and addresses — an exploit that worked last year is not guaranteed to work this
  year without re-verification.
- Update the matching `solution.md` with the exact working payload/commands whenever you touch
  a binary. A stale answer key is worse than no answer key.

## After each cohort

Add a short retro note at the bottom of `ROADMAP.md` (or a `RETRO.md` if it gets long) — what
worked, where people got stuck, what should change next year. This is the mechanism that makes
"annual reusable roadmap" actually true instead of aspirational.
