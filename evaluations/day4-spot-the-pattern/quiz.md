# Day 4 Eval — Spot the Pattern

Disassemble `patterns` with `objdump -d patterns`. You'll see three functions
(`check_positive`, `sum_to_n`, `count_down`) — for this quiz, look at the disassembly only,
without matching names to the source yet.

Given three unlabeled disassembly blocks (shuffled by whoever runs this session — pull them
straight from your own `objdump -d patterns` output and strip the function names before
sharing), identify which one is the if-else, which is the for loop, and which is the while
loop, and point to the specific instruction(s) that gave it away (a comparison + conditional
jump pattern vs. a loop-back jump target).

Have to obfuscate names of function inside objdump output. 

No separate answer key needed — reuses the same binary compiled moments earlier, so a mentor
can just re-run `objdump -d patterns` live and check answers against the real source.
