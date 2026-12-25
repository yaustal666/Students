#include <stdio.h>

typedef struct {
    int level;
    int damage;
    int hp;
    int mana;
} Player;

typedef struct {
    int defence;
    int hp;
} Enemy;

typedef struct  {
    int amount;
    Enemy enemies[20];
} EnemyPool;

void addEnemy(EnemyPool* pool, Enemy enemy) {
    pool->enemies[pool->amount] = enemy;
    pool->amount++;
}

void printPlayerInfo(Player player) {
    printf("Level %d\n", player.level);
    printf("Damage %d\n", player.damage);
    printf("Health %d\n", player.hp);
    printf("Mana %d\n", player.mana);
}

void printEnemiesState(EnemyPool pool) {
    for (int i = 0; i < pool.amount; i++) {
        printf("Enemy %d health %d\n", i, pool.enemies[i].hp);
    }
}

void attack(Player player, EnemyPool* pool) {
    for (int i = 0; i < pool->amount; i++) {
        pool->enemies[i].hp -= player.damage - pool->enemies[i].defence;
    }
}

int main() {
    Player player1 = {1, 10, 100, 20};

    EnemyPool enemyPool = {.amount = 0};
    addEnemy(&enemyPool, (Enemy) {1, 10});
    addEnemy(&enemyPool, (Enemy) {2, 10});
    addEnemy(&enemyPool, (Enemy) {0, 10});

    printf("Player Info: \n");
    printPlayerInfo(player1);

    printf("\nEnemies:\n");
    printEnemiesState(enemyPool);

    attack(player1, &enemyPool);

    printf("\nEnemies:\n");
    printEnemiesState(enemyPool);
}