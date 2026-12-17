#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 5, 6};

    int n;
    scanf("%d", &n);

    for (int i = 0; i < 5; i++) {
        if (arr[i] == n) {
            printf("%d\n", i);
            return 0;
        }
    }

    printf("%d\n", -1);
}