#include <stdio.h>

int main(){
    int val;
    printf("Enter the no. of elements to be added in the array:");
    scanf("%d", &val);
    int arr[val];
    for (int i=0; i<val; i++){
        printf("Enter value %d:", i+1);
        scanf("%d", &arr[i]);
    }

    int num, count=0;
    printf("Enter a number:");
    scanf("%d", &num);
    for (int i=0; i<val; i++){
        if (arr[i]>num){
            count+=1;
        }
    }
    printf("The no. of elements greather than %d are %d.", num, count);

    return 0;
}