#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 5, 6};

    int n;
    scanf("%d", &n);

    for (int i = 0; i < 5; i++) {
        if (arr[i] == n) {
            puts("Found");
            return 0;
        }
    }

    puts("Not found");
}