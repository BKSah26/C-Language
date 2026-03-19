#include <stdio.h>
#include <string.h>

typedef struct pokemon{
    char name[100];
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;

int main(){
    pokemon data[3];
    
    // Pikachu
    strcpy(data[0].name, "Pikachu");
    data[0].hp=80;
    data[0].speed=100;
    data[0].attack=60;
    data[0].tier='A';

    // Charizard
    strcpy(data[1].name, "Charizard");
    data[1].hp=100;
    data[1].speed=80;
    data[1].attack=130;
    data[1].tier='S';

    // Mewtwo
    strcpy(data[2].name, "Mewtwo");
    data[2].hp=110;
    data[2].speed=130;
    data[2].attack=150;
    data[2].tier='G';

    for (int i=0; i<3; i++){
        printf("Name: %s\n", data[i].name);
        printf("HP: %d\n", data[i].hp);
        printf("Speed: %d\n", data[i].speed);
        printf("Attack: %d\n", data[i].attack);
        printf("Tier: %c\n", data[i].tier);
        printf("\n");
    }

    return 0;
}