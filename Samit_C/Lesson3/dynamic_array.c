#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);

    int* arr = malloc(sizeof(int) * n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    int g;
    scanf("%d", &g);

    for (int i = 0; i < 5; i++) {
        if (arr[i] == g) {
            printf("%d\n", i);
            return 0;
        }
    }

    free(arr);
}