#include <stdio.h>

int main(){
    char str[100]="Programming in C";
    char *ptr = str;

    int i=0;
    while (*(ptr+i)!='\0'){
        printf("%c", *(ptr+i));
        i++;
    }

    return 0;
}