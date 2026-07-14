// Compile with: gcc -m64 -fno-stack-protector -no-pie -o overflow1 overflow1.c
// Classic ret2win, deliberately weakened (no canary, no ASLR) for a first exploit.
#include <stdio.h>
#include <string.h>

void win() {
    printf("You got code execution! Flag: NJACK{st4ck_sm4sh1ng_101}\n");
}

void vuln() {
    char buffer[64];
    printf("Enter some text: ");
    gets(buffer);   // deliberately unsafe — no bounds check
}

int main() {
    vuln();
    printf("Back in main, nothing happened.\n");
    return 0;
}
