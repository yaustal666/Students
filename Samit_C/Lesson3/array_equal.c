#include <stdio.h>

int main() {
    int arr1[5] = {1, 2, 3, 4, 5};
    int arr2[5] = {1, 2, 3, 4, 5};

    for (int i = 0; i < 5; i++) {
        if (arr1[i] != arr2[i]) {
            puts("Not equal");
            return 0;
        }
    }
    
    puts("Equal");
}