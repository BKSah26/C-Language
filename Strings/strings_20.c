#include <stdio.h>
#include <string.h>

int main(){
    // String Functions
    // strlen
    char str1[]="Programming in C";
    int length=strlen(str1);
    printf("%d\n", length);

    // strcpy
    char str2[length];
    strcpy(str2, str1);
    printf("%s\n", str2);

    // strcat
    char str3[100]="Python ", str4[]="Programming";
    strcat(str3, str4);
    printf("%s\n", str3);

    // strcmp
    char str5[]="PYTHON", str6[]="Python";
    int comp = strcmp(str5, str6);
    if (comp==0){
        printf("The strings are same.\n");
    }
    else{
        printf("The strings are not same.\n");
    }

    return 0;
}