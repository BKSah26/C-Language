#include <stdio.h>

int main(){
    // By default \0 is at the end of every string.
    char arr[]="Programming in C";
    int i=0;
    while (arr[i]!='\0'){
        printf("%c", arr[i]);
        i++;
    }
    
    return 0;
}