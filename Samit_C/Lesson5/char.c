#include <stdio.h>

char to_lower(char letter) {
    return letter + 32;
}

int main() {
    char symbol = 'A';
    symbol = to_lower(symbol);
    printf("%c\n", symbol);
}
