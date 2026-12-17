#include <stdio.h>

int main() {
    int arr[5];

    // for (int i = 0; i < 5; i++) {
    //     int a;
    //     scanf("%d", &a);
    //     arr[i] = a;
    // }

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    int count = 0;
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        count++;
        sum += arr[i];
    }

    printf("Array length: %d, array sum: %d\n", count, sum);
}