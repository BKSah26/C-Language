#include <stdio.h>

struct pokemon{
    int hp;
    int speed;
    int attack;
    char tier;
}pikachu;

int main(){
    pikachu.hp=50;
    pikachu.speed=100;
    pikachu.attack = 60;
    pikachu.tier='A';
    printf("%d\n", pikachu.hp);
    printf("%d\n", pikachu.speed);
    printf("%d\n", pikachu.attack);
    printf("%c\n", pikachu.tier);

    struct pokemon charizard = {80, 80, 130, 'S'};
    printf("%d\n", charizard.hp);
    printf("%d\n", charizard.speed);
    printf("%d\n", charizard.attack);
    printf("%c\n", charizard.tier);

    return 0;
}