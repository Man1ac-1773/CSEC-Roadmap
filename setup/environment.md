# Environment Setup

Get this done before Day 4 — installation issues are the single most common thing that stalls
a live session.

## Required tools

- **gcc** (or clang) — compiling the C examples used throughout
- **gdb** — debugger, used from Day 2 onward
- **pwndbg** — gdb plugin that makes raw gdb usable for humans; install after gdb
- **Ghidra** — free, NSA-released disassembler/decompiler, main tool from Day 4 onward
- **radare2** — optional alternative to Ghidra, mentioned as a choice, not required alongside it
- **python3** — used for the Day 6 exploit script
- **pwntools** (`pip install pwntools`) — payload construction helper for Day 6
- Standard binutils/coreutils: `objdump`, `readelf`, `file`, `strace` — present on any normal
  Linux install, nothing extra to install

## Environment consistency — read this before Day 5/6 specifically

Offsets and addresses in the Day 6 overflow exercise are compiler-version and OS-version
dependent. If freshers are on a mix of personal laptops (different distros, different gcc
versions), the worked solution in `evaluations/day6-pwn-overflow/solution.md` may not reproduce
exactly on everyone's machine. Two ways to handle this, in increasing order of setup cost:

1. **Local installs, accept some drift.** Cheapest, but expect some freshers' offsets to differ
   from the documented solution — mentors should know how to re-derive the offset live
   (see the hint ladder in `evaluations/day6-pwn-overflow/hints.md`) rather than relying only
   on the static answer key.
2. **Shared Docker image.** One image with gcc, gdb, pwndbg, python3, and pwntools pinned to
   known versions; radare2 optionally included. Freshers `docker run` it, everyone gets
   identical offsets, and the documented solution just works. This is worth building once
   the club has run the manual-install version at least once and confirmed it's worth the
   extra setup cost — a `Dockerfile` for this can live in this folder once written.
3. **Shared lab machine / VPS.** Same consistency benefit as Docker, more setup effort, no
   local install pain for freshers at all — everyone just SSHes in.

Ghidra is a GUI application and doesn't containerize as cleanly as the CLI tools — if going the
Docker route, it's reasonable to still ask freshers to install Ghidra locally while everything
else runs in the shared image.

## Suggested day-1 message to freshers

Send installation instructions on Day 1, not Day 4, even though Ghidra/pwndbg aren't needed
until Day 4 — this gives slower installs (especially Ghidra on Windows/WSL) time to actually
finish before they're blocking a session.
