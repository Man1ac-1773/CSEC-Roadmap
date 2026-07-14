# Day 5 Hint Ladder

Post these progressively as people get stuck — don't front-load all three.

**crackme1:**
1. Run `strings` on the binary first.

**crackme2:**
1. `strings` won't show anything useful this time — the string must be transformed somewhere
   at runtime. Find that function.
2. Set a breakpoint right after that function returns, and print the buffer it wrote to
   (`x/s <address>` in gdb).
3. Alternative path: read the XOR loop in the disassembly directly and undo it by hand — you
   don't strictly need gdb if you're comfortable reading the transformation logic statically.
