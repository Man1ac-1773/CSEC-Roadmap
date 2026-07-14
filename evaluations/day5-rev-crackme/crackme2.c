// Compile with: gcc -O0 -o crackme2 crackme2.c
// Stretch version — key is XORed with 0x42, `strings` shows nothing useful.
// Intended solve path: break after deobfuscate() runs, read the buffer with gdb,
// or read the XOR loop in disassembly and undo it by hand.
#include <stdio.h>
#include <string.h>

void deobfuscate(char *s, int len) {
    for (int i = 0; i < len; i++) s[i] ^= 0x42;
}

int main() {
    char key[] = {0x0c,0x08,0x03,0x01,0x09,0x39,0x35,0x71,0x2e,0x21,
                  0x72,0x2f,0x71,0x1d,0x70,0x1d,0x30,0x71,0x34,0x3f,0x42};
    deobfuscate(key, sizeof(key));

    char buf[64];
    printf("Enter the password: ");
    fgets(buf, sizeof(buf), stdin);
    buf[strcspn(buf, "\n")] = 0;

    if (strncmp(buf, key, sizeof(key)) == 0)
        printf("Correct! You're in.\n");
    else
        printf("Nope.\n");
    return 0;
}
