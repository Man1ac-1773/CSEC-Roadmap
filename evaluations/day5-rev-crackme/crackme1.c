// Compile with: gcc -O0 -o crackme1 crackme1.c
// Easy version — intended solve path is `strings crackme1`, should take under 5 minutes.
#include <stdio.h>
#include <string.h>

int check(char *input) {
    char *key = "NJACK{w3lc0m3_2_r3v}";
    return strcmp(input, key) == 0;
}

int main() {
    char buf[64];
    printf("Enter the password: ");
    fgets(buf, sizeof(buf), stdin);
    buf[strcspn(buf, "\n")] = 0;

    if (check(buf))
        printf("Correct! You're in.\n");
    else
        printf("Nope.\n");
    return 0;
}
