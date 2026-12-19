#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void printLoadingBar(int p) {
        printf("Загрузка...\n\n[");

        for (int i = 0; i < p; i++) {
            printf("#");
        }

        for (int i = p; i < 100; i++) {
            printf(" ");
        }

        printf("] %d%%\n", p);
}

int main() {

    for (int p = 0; p <= 100; p++) {
        system("clear");
        printLoadingBar(p);

        usleep(80000);
    }
}