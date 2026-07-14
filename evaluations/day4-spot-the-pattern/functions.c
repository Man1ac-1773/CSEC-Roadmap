// Compile with: gcc -O0 -o patterns functions.c
// Purpose: three small, deliberately distinct control-flow shapes for pattern recognition.

#include <stdio.h>

int check_positive(int x) {
    if (x > 0) {
        return 1;
    } else {
        return 0;
    }
}

int sum_to_n(int n) {
    int total = 0;
    for (int i = 1; i <= n; i++) {
        total += i;
    }
    return total;
}

int count_down(int n) {
    int steps = 0;
    while (n > 0) {
        n--;
        steps++;
    }
    return steps;
}

int main() {
    printf("%d\n", check_positive(-3));
    printf("%d\n", sum_to_n(5));
    printf("%d\n", count_down(4));
    return 0;
}
