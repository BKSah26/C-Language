#include <stdio.h>

int main(){
    char str[]="Stone";
    int i=0;
    while (str[i]!='\0'){
        printf("%c", i[str]);
        i++;
    }
    printf("\n");

    str[0]='C';
    str[1]=108;
    i=0;
    while (str[i]!='\0'){
        printf("%c", i[str]);
        i++;
    }
    printf("\n");
    // i[str] and str[i], both perform the same function.

    return 0;
}