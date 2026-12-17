#include <stdio.h>

int main() {
    int a, b;
    printf("a: ");
    scanf("%d", &a);
    printf("b: ");
    scanf("%d", &b);

    if (b <= a) {
        printf("b должно быть > a\n");
        return 1;
    }
    
    int z = b - a;
    for (int i = 0; i < z; i++) {
        printf("hello world\n");
    }
}