#include <stdio.h>
#include <string.h>

typedef struct pokemon{
    char name[50];
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;

typedef struct legendarypokemon{
    pokemon normal;
    char ability[10];
}legendarypokemon;

int main(){
    legendarypokemon mewtwo;
    strcpy(mewtwo.normal.name, "Mewtwo");
    mewtwo.normal.hp=150;
    mewtwo.normal.speed=130;
    mewtwo.normal.attack=180;
    mewtwo.normal.tier='G';
    strcpy(mewtwo.ability, "Pressure");

    printf("Name: %s\n", mewtwo.normal.name);
    printf("HP: %d\n", mewtwo.normal.hp);
    printf("Speed: %d\n", mewtwo.normal.speed);
    printf("Attack: %d\n", mewtwo.normal.attack);
    printf("Tier: %c\n", mewtwo.normal.tier);
    printf("Ability: %s\n", mewtwo.ability);

    return 0;
}