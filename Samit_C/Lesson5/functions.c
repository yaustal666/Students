#include <stdio.h>

int countNumbersInArray(int arr[], int n, int number) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == number) {
            count++;
        }
    }

    return count;
}

int main() {
    int arr[] = {1, 1, 1, 2, 3, 1, 4, 1, 4, 1, 4, 1};

    int count = countNumbersInArray(arr, 12, 1);
    printf("%d\n", count);
}