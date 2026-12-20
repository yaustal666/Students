#include <stdio.h>

int main() {
    int arr[6] = {3, 100, 3, 2, 5, 1000};

    int max = arr[0];

    for (int i = 0; i < 6; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("%d", max);
}