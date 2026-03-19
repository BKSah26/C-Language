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

    int min=arr[0];
    for(int i=0; i<val; i++){
        if (arr[i]<min){
            min = arr[i];
        }
    }
    printf("The minimum value in the array is %d.", min);

    return 0;
}