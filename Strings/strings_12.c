#include <stdio.h>

int main(){
    char str[100];
    printf("Enter a string:\n");
    scanf("%[^\n]s", str);

    int size=0;
    while (str[size]!='\0'){
        size+=1;
    }
    
    for (int i=0, j=size-1; i<=j; i++, j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    printf("The reversed string is: %s\n", str);
    
    return 0;
}