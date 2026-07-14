# Resources

Every tool and reference used anywhere in the roadmap, in one place. If a link changes, fix it
here — `ROADMAP.md` should reference this file by name rather than embedding raw links.

## Reference reading

- **CS:APP** (Bryant & O'Hallaron, "Computer Systems: A Programmer's Perspective") — ch. 7 for
  linking/ELF basics (day 1), ch. 3 for machine-level representation and calling convention (day 2)
- **RPISEC "Modern Binary Exploitation"** course notes — the canonical intro-to-pwn text,
  heavier than this roadmap but the natural next step for day 6

## Video

- **LiveOverflow** — "Binary Exploitation" playlist (days 2, 6) and "Reverse Engineering"
  playlist (days 4, 5), consistently the most approachable no-jargon-assumed intro content

## Interactive / hands-on platforms

- **godbolt.org** (Compiler Explorer) — instant asm from any C snippet, used day 1 and day 4
- **OverTheWire Bandit** (overthewire.org/wargames/bandit) — CLI fluency, day 3
- **pwn.college** (Arizona State, free) — "Program Misuse" module lines up directly with day 6,
  good hand-off point for freshers who want more after the taste

## Tools (see `setup/environment.md` for install instructions)

- `gdb` + **pwndbg** plugin — debugger, days 2, 4, 5, 6
- **Ghidra** (NSA, free) — disassembler/decompiler, days 4, 5
- **radare2** — alternative disassembler, mentioned as an option alongside Ghidra
- `objdump`, `readelf`, `file`, `strace` — standard binutils/coreutils, days 1, 3, 4
- **pwntools** (Python) — used in the day 6 exploit script for payload construction

## Man pages worth actually reading once

- `man readelf`, `man objdump` (day 1)
- `man gdb` or any popular gdb one-page cheat sheet (day 2)
- `man strace` (day 3)
