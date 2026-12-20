#include <stdio.h>

int n = 5;

void printHelloWorld() {
    printf("Hello world\n");
}

int sum(int a, int b) {
    return a + b;
}

int isEven(int a) {
    if (a % 2 == 0) {
        return 1;
    }
    
    return 0;
}

int findElementIndex(int* a, int n, int element) {
    for (int i = 0; i < n; i++) {
        if (a[i] == element) {
            return i;
        }
    }

    return -1;
}

void swapElement(int* a, int idx_a, int idx_b) {
    int tmp = a[idx_a];
    a[idx_a] = a[idx_b];
    a[idx_b] = tmp;
}

int main() {
    int arr[] = {1, 4, 3, 4, 5};
    int idx = findElementIndex(arr, 5, 4);
    printf("%d\n", idx);
}