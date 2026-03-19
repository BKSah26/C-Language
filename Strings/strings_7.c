#include <stdio.h>

int main(){
    char arr[]="Programming in C";
    printf("%lu\n", sizeof(arr));
    // \0 is always considered while calculating the size of the string.
    // Hence, the size of the string is always 1 more than its actual size.

    return 0;
}