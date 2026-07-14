// Compile with: gcc -O0 -o mystery_binary mystery_binary.c
// Purpose: give freshers a binary with a clear string literal and one extra function,
// so readelf -S output has something to actually reason about.
#include <stdio.h>

const char *greeting = "NJACK CSEC welcomes you";

int add(int a, int b) {
    return a + b;
}

int main() {
    printf("%s\n", greeting);
    printf("2 + 2 = %d\n", add(2, 2));
    return 0;
}
