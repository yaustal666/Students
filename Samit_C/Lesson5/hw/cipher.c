#include <stdio.h>

void cipher(char s[], int offset) {
    offset = offset % 26;
    for (int i = 0; s[i]; i++) {
        s[i] += offset;
        if (s[i] > 'z') s[i] -= 26;
    }
}

void decipher(char s[], int offset) {

}

int main() {
    char s[] = "hello";
    cipher(s, 2);
    printf("%s\n", s);
    decipher(s, 2);
    printf("%s\n", s);
}