#include <stdio.h>

int main(){
    char str[]={'P', 'r', 'o', 'g', 'r', 'a', 'm', 'm', 'i', 'n', 'g', '\0'};
    int i=0;
    while (str[i]!='\0'){
        printf("%c", str[i]);
        i++;
    }

    return 0;
}