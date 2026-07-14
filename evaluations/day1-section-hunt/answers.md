# Day 1 Eval — Answer Key

1. `.text` — this is where executable instructions live, including `_start`/the entry point.
2. `.rodata` — read-only string literals like `greeting` live here, not `.data` (which is for
   initialized writable globals) or `.bss` (uninitialized).
3. `.bss` — it holds uninitialized global/static variables; the loader zeroes that memory at
   load time instead of storing actual zero bytes on disk, so it costs no file space.
