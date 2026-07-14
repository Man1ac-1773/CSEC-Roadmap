# Day 6 Hint Ladder

1. `gets()` has no length limit — what happens if your input is longer than `buffer`?
2. The saved return address sits on the stack right after the buffer. How many bytes away,
   exactly? Feed the binary increasing runs of `A`s
   (`python3 -c "print('A'*80)" | ./overflow1`) until it segfaults to narrow it down, or use a
   cyclic/De Bruijn pattern to find the exact offset in one shot instead of guessing.
3. Once you can overwrite the return address, what if you overwrite it with an address you
   choose — like the address of `win()`?

If offsets don't match `solution.md` on someone's machine, that's expected if they're on a
different compiler/OS version than the reference build — walk them through re-deriving the
offset live rather than assuming the static answer key is wrong.
