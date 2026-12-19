#include <stdio.h>

int setArraySize() {
    int n;
    printf("Введите размер массива: ");
    scanf("%d", &n);
    return n;
}

void inputArray(int arr[], int n) {
    puts("Введите элементы массива:");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int findMin(int arr[], int n) {
    int min = arr[0];
    for (int i = 0; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    return min;
}

int hasZeros(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            return 1;
        }
    }

    return 0;
}

int findFirstZero(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            return i;
        }
    }

    return -1;
}

int countZeros(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            count++;
        }
    }

    return count;
}

void transformArray(int arr[], int min, int max, int zeroIdx) {
    arr[zeroIdx] = max - min;
}

int main() {
    // 1) Ввести массив
    //    - Сделать функцию, чтобы пользователь указал размер массива
    //    - Чтобы пользователь ввел элементы массива
    // 2) Проверить, есть ли ноль
    //    - Если нуля нет - закончить программа
    //    - Если ноль есть то дальше (3)
    // 3) Найти все (нулевой элемент, минимум, максимум)
    // 4) нулевой элемент = максимум - минимум

    int n;
    n = setArraySize();

    int array[n];
    inputArray(array, n);
    puts("Ваш массив:");
    printArray(array, n);

    if (! hasZeros(array, n)) {
        printf("Нет нулей, нечего делать");
        return 0;
    }

    int count = countZeros(array, n);
    printf("В массиве %d нулевых элементов\n", count);

    int min = findMin(array, n);
    int max = findMax(array, n);
    printf("Максимальный элемент массива равен %d\n", max);
    printf("Минимальный элемент массива равен %d\n", min);

    int zeroIndex = findFirstZero(array, n);
    transformArray(array, min, max, zeroIndex);
    puts("Преобразованный массив:");
    printArray(array, n);
}