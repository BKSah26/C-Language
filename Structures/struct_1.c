#include <stdio.h>
#include <string.h>

struct pokemon{
    char name[50];
    int hp;
    int speed;
    int attack;
    char tier;
};

int main(){
    struct pokemon pikachu = {"Pikachu", 50, 100, 60, 'A'};
    printf("%s\n", pikachu.name);
    printf("%d\n", pikachu.hp);
    printf("%d\n", pikachu.speed);
    printf("%d\n", pikachu.attack);
    printf("%c\n", pikachu.tier);

    struct pokemon charizard;
    strcpy(charizard.name, "Charizard");
    charizard.hp=80;
    charizard.speed=80;
    charizard.attack=130;
    charizard.tier='S';
    printf("%s\n", charizard.name);
    printf("%d\n", charizard.hp);
    printf("%d\n", charizard.speed);
    printf("%d\n", charizard.attack);
    printf("%c\n", charizard.tier);

    struct pokemon p;
    printf("Enter the Name, HP, speed, attack and tier of pokemon:");
    scanf("%s %d %d %d %c", p.name, &p.hp, &p.speed, &p.attack, &p.tier);
    printf("%s\n", p.name);
    printf("%d\n", p.hp);
    printf("%d\n", p.speed);
    printf("%d\n", p.attack);
    printf("%c\n", p.tier);

    return 0;
}