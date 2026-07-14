# Day 5 Solution / Answer Key

**crackme1:** `strings crackme1` directly outputs `NJACK{w3lc0m3_2_r3v}`.

**crackme2:**
1. `objdump -d crackme2` to find `deobfuscate`'s address, or just `break deobfuscate` in gdb.
2. `gdb ./crackme2`, `break deobfuscate`, `run`, then `finish` to let it return.
3. The `key` buffer on the stack now holds the plaintext flag — find it via `x/21c key` (if
   compiled with debug symbols) or by locating the buffer's address from the disassembly and
   reading it directly with `x/21c <address>`.
4. Flag: `NJACK{w3lc0m3_2_r3v}` (same flag as crackme1, deliberately, so the two versions are
   comparable difficulty checkpoints rather than two unrelated challenges).

Re-verify this solution on the actual environment your cohort will use before running the
session — see `setup/environment.md`.
