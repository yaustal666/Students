#include <stdio.h>

#define MAXSIZE 9

int setMatrixLines() {
    int n;
    do {
        printf("Введите количество строк матрицы (0-9): ");
        scanf("%d", &n);
    } while (n < 0 || n > 9);

    return n;
}

int setMatrixColumns() {
    int m;
    do {
        printf("Введите колчество столбцов матрицы (0-9): ");
        scanf("%d", &m);
    } while (m < 0 || m > 9);

    return m;
}

void inputMatrix(int matrix[MAXSIZE][MAXSIZE], int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void printMatrix(int matrix[MAXSIZE][MAXSIZE], int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int findLineIndexWithMaximumZeros(int matrix[MAXSIZE][MAXSIZE], int n, int m) {
    int zeroCountArray[MAXSIZE];
    int max = 0;
    int lineIndex = -1;

    for (int i = 0; i < n; i++) {
        int zerosCount = 0;

        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 0) {
                zerosCount ++;
            }
        }

        if (zerosCount > max) {
            max = zerosCount;
            lineIndex = i;
        }
    }

    return lineIndex;
}

void swapWithLastLine(int matrix[MAXSIZE][MAXSIZE], int n, int m, int lineIndex) {
    int lastLineIndex = n - 1;

    for (int j = 0; j < m; j++) {
        int tmp = matrix[lastLineIndex][j];
        matrix[lastLineIndex][j] = matrix[lineIndex][j];
        matrix[lineIndex][j] = tmp;
    }
}

int main() {
    int n = setMatrixLines();
    int m = setMatrixColumns();

    int matrix[MAXSIZE][MAXSIZE];
    inputMatrix(matrix, n, m);

    puts("Ваша матрица:\n");
    printMatrix(matrix, n, m);

    int maxZerosLine = findLineIndexWithMaximumZeros(matrix, n, m);
    if (maxZerosLine == -1 || maxZerosLine == (n - 1)) {
        puts("Ничего не предпринимать");
        return 0;
    }

    swapWithLastLine(matrix, n, m, maxZerosLine);
    puts("Ваша матрица после преобразования:");
    printMatrix(matrix, n, m);
}