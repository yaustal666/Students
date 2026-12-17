#include <stdio.h>

int main() {
    int arr[5] = {0, 0, 0, 0, 0};

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    
    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
}