# Computers Roadmap — Day by Day

Role mapping assumption: this roadmap feeds **pwn**, **bin**, and **rev** roles. The parallel
Networks roadmap (crypto/web/forensics) is separate.

Budget: 60-90 minutes per day. **Core** = required for everyone. **Stretch** = optional, for
freshers who are already comfortable — see `CONTRIBUTING.md` on why stretch is never load-bearing
for the next day.

Every day links to its matching folder in `evaluations/` for the hands-on/eval material — this
file covers concepts and resources, not the full challenge content, to keep one source of truth.

---

## Day 1 — Source to binary

**Core concepts**
- Compilation pipeline: preprocess -> compile -> assemble -> link
- What an ELF actually is: headers, sections (`.text`, `.data`, `.bss`, `.rodata`)
- Reading a binary without running it: `file`, `readelf -S`, `objdump -d`

**Hands-on (core)**
Compile a trivial `hello.c`, then run `file`, `readelf -S`, `objdump -d` on it. Find: the entry
point, which section holds instructions, which section holds the string literal.

**Stretch**
Same function in godbolt.org (Compiler Explorer), compare `-O0` vs `-O2` disassembly.

**Evaluation**
See `evaluations/day1-section-hunt/` — a 5-10 minute ungraded scavenger hunt through the
`readelf -S` output of a mystery binary.

---

## Day 2 — Memory and the stack

**Core concepts**
- Process memory layout: stack, heap, `.data`/`.bss`, code
- Registers that matter for now: `rax`, `rbp`, `rsp`, `rip`
- What a function call actually does: push args, `call` pushes return address, `ret` pops it

**Hands-on (core)**
Compile a program with a function calling another function. Break at the inner function in
`gdb`, inspect `x/20xg $rsp` before and after, watch the return address sit on the stack.

**Stretch**
Predict the stack state by hand on paper before checking gdb.

**Evaluation**
See `evaluations/day2-guess-the-stack/` — a worksheet ordering shuffled stack-diagram states
for a two-function-call snippet. No computer required.

---

## Day 3 — OS fundamentals

**Core concepts**
- Processes vs threads, syscalls, privilege rings (conceptual, no ring math needed)
- Virtual memory, at the level of "every process thinks it owns all memory"
- CLI fluency: permissions, `ps`, `strace` on a simple binary

**Hands-on (core)**
`strace ./hello`, compare against `strace` on something that opens a file.

**Stretch**
OverTheWire Bandit, levels 0-5.

**Evaluation**
See `evaluations/day3-cli-escape-room/` — currently just points at Bandit 0-5 rather than a
self-hosted challenge; see that folder's `instructions.md` for the self-hosting tradeoff if a
future cohort wants to build one.

---

## Day 4 — The toolkit

**Core concepts**
- Disassemblers: `objdump -d`, first look at Ghidra's disassembly view
- Debuggers: `gdb`, stepping (`si`/`ni`), breakpoints, reading registers
- Recognizing asm patterns: `if`, `for`, `while`, function prologues

**Hands-on (core)**
Write 3 tiny C functions (if-else, for loop, while loop), disassemble each, identify which asm
block matches which construct without looking at the source first.

**Stretch**
Same 3 functions at `-O0` vs `-O2` — loops especially reshape under optimization.

**Evaluation**
See `evaluations/day4-spot-the-pattern/` — multiple choice, reuses the day's own three functions.

**Setup checkpoint**: everyone should have Ghidra and pwndbg installed *before* this day —
see `setup/environment.md`. Installation issues are the most common thing that stalls a session.

---

## Day 5 — Taste: REV

The first real payoff day. Static analysis (read the disassembly, guess the logic) vs dynamic
analysis (run it under gdb, watch what actually happens) — and why "the password is stored as
plaintext" is a rookie mistake real challenges avoid.

**Evaluation IS the day's content** — see `evaluations/day5-rev-crackme/` for the full worked
crackme (easy version solvable via `strings` alone, stretch version requiring dynamic analysis
of an XOR-obfuscated key), plus hint ladder and solution.

---

## Day 6 — Taste: PWN / BIN

The flagship day — freshers redirect a program's execution for the first time.

**Core concepts**
- Why C is memory-unsafe: no bounds checking on arrays/buffers
- Stack smashing conceptually: overflow far enough and you overwrite the saved return address
- What canaries, ASLR, and NX defend against, framed as "why this won't work by default on a
  modern system" — not taught as things to bypass yet

**Evaluation IS the day's content** — see `evaluations/day6-pwn-overflow/` for the full worked
ret2win overflow (protections deliberately disabled for a first exploit), guided solve path,
hint ladder, and solution/exploit script.

---

## Day 7 — Synthesis

No new binary, no formal eval.

- 15 min: recap which skill from which day maps to which future role
- 20-30 min: open discussion — most fun day, most frustrating, most "aha" moment
- Light poll (not a gate): which of rev/bin/pwn people are leaning toward — this routes people
  to mentors and deeper resources, it isn't scored

This is the handoff point to the "more extensive resources per track" that this roadmap
deliberately stops short of — ROP, heap exploitation, shellcoding, real reversing/malware
analysis all live past this point, not inside week one.

---

## Retro notes (append after each cohort)

_Empty — fill in after the first cohort runs._
