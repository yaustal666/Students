#include <stdio.h>

int main() {
    FILE* file = fopen("./text.txt", "r");
    int n;
    fscanf(file, "%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        fscanf(file, "%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        printf( "%d ", arr[i]);
    }
}