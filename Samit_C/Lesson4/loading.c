#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void printLoadingBar(int filled, int p) {
        printf("Загрузка...\n\n[");
        for (int i = 0; i < filled; i++) printf("#");
        for (int i = filled; i < 50; i++) printf(" ");
        printf("] %d%%\n", p);
}

int main() {
    for (int p = 0; p <= 100; p += 2) {
        system("clear");
        int filled = p / 2;

        printLoadingBar(filled, p);

        usleep(80000);
    }
    
    puts("\nFINISHED!");
}