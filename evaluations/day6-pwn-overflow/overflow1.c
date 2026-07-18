// Compile with: gcc -m64 -fno-stack-protector -no-pie -o overflow1 overflow1.c
// Classic ret2win, deliberately weakened (no canary, no ASLR) for a first exploit.
#include <stdio.h>
#include <string.h>

// gets() was removed from ISO C (C11) and modern <stdio.h> no longer declares it.
// On gcc >= 14 / clang >= 15 that missing declaration is a hard error by default
// (-Werror=implicit-function-declaration), so overflow1.c won't build out of the box
// on Fedora 40+, Arch, Debian 13, etc. — while it still compiles with a warning on
// LTS toolchains (Ubuntu 22.04/24.04, gcc 11-13). We forward-declare it here so the
// build is identical everywhere. The glibc symbol is still linkable. This is STILL
// unbounded and unsafe — that is exactly the point of the exercise.
char *gets(char *s);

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
