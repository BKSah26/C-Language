#include <stdio.h>

typedef union pokemmon{
    char name[20];
    int hp;
    int speed;
    int attack;
    char tier;
}pokemon;

int main(){
    pokemon pikachu = {"Pikachu", 60, 100, 80, 'A'};
    printf("%lu\n", sizeof(pikachu));

    // printing values stored in pikachu
    printf("%s\n", pikachu.name);
    printf("%d\n", pikachu.hp);
    printf("%d\n", pikachu.speed);
    printf("%d\n", pikachu.attack);
    printf("%c\n", pikachu.tier);

    return 0;
}