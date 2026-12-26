#include <stdio.h>

int c = 0;

void printIntstruction() {
    printf("1 - положить\n");
    printf("2 - снять\n");
    printf("3 - проверить\n");
    printf("4 - конец\n");
}

void addMoney() {
    int e;
    printf("сколько положить: ");
    scanf("%d", &e);
    c = c + e;
}

void spendMoney() {
    int f;
    printf("сколько снять: ");
    scanf("%d", &f);
    if (f > c) {
        printf("недостаточно\n");
    } else {
        c = c - f;
    }
}

void printCurrentMoney() {
    printf("на счету: %d\n", c);
}

int main() {
    FILE* file = fopen("save.txt", "r");
    if (fscanf(file, "%d", &c) < 1) {
        c = 0;
    }
    fclose(file);

    int option;
    printIntstruction();
    
    while (1) {
        printf("выбор: ");
        scanf("%d", &option);
        if (option == 1) addMoney();
        else if (option == 2) spendMoney();
        else if (option == 3) printCurrentMoney();
        else if (option == 4) break;
    }

    file = fopen("save.txt", "w");
    fprintf(file, "%d", c);
    fclose(file);
}