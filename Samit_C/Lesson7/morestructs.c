#include <stdio.h>

typedef struct {
    int up;
    int down;
} Fraction;

Fraction addFraction(Fraction fr1, Fraction fr2) {
    Fraction res = {0};
    res.up = fr1.up * fr2.down + fr2.up * fr1.down;
    res.down = fr1.down * fr2.down;
    return res;
}

Fraction subFraction(Fraction fr1, Fraction fr2) {
    Fraction res = {0};
    res.up = fr1.up * fr2.down - fr2.up * fr1.down;
    res.down = fr1.down * fr2.down;
    return res;
}

Fraction mulFraction(Fraction fr1, Fraction fr2) {
    Fraction res = {0};
    res.up = fr1.up * fr2.up;
    res.down = fr1.down * fr2.down;
    return res;
}

Fraction divFraction(Fraction fr1, Fraction fr2) {
    Fraction res = {0};
    res.up = fr1.up * fr2.down;
    res.down = fr2.up * fr2.down;
    return res;
}

void printFraction(Fraction fr) {
    printf("%d/%d\n", fr.up, fr.down);
}

int main() {
    Fraction x = {1, 2};
    Fraction y = {1, 2};
    Fraction c = divFraction(x, y);
    printFraction(c);
}