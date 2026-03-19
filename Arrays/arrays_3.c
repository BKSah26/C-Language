#include <stdio.h>

int main(){
    int val;
    printf("Enter the no. of marks to be entered:");
    scanf("%d", &val);
    int marks[val];
    for (int i=0; i<val; i++){
        printf("Enter marks %d:", i+1);
        scanf("%d", &marks[i]);
    }
    for (int j=0; j<val; j++){
        if (marks[j]<35){
            printf("%d ", j+1);
        }
    }
    
    return 0;
}