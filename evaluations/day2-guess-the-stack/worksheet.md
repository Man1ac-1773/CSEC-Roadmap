# Day 2 Eval — Guess the Stack

Ungraded, ~10 minutes, no computer needed. Given this snippet:

​```c
int inner(int x) {
    return x + 1;
}

int outer(int y) {
    int z = inner(y);
    return z * 2;
}

int main() {
    int result = outer(5);
    return result;
}
​```

Below are four stack-diagram states, shuffled. Number them in the order they actually occur
during execution (1 = earliest):

- State A: `inner`'s frame is on top of the stack, `main`'s and `outer`'s frames beneath it
- State B: only `main`'s frame exists on the stack
- State C: `outer`'s frame is on top of the stack, `main`'s frame beneath it, `inner` has
  already returned and its frame is gone
- State D: `main`'s and `outer`'s frames both exist, `inner`'s frame has not been pushed yet

Answer key: B, D, A, C — worth walking through out loud with a mentor rather than just checking
against this, since the "why" matters more than the ordering itself.
