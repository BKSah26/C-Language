#include <stdio.h>

int main(){
    char str[7]={'J', 'a', 'i', 'H', 'i', 'n', 'd'};
    for (int i=0; i<7; i++){
        printf("Character: %c\n", str[i]);
        printf("ASCII Value: %d\n", str[i]);
    }
    
    return 0;
}