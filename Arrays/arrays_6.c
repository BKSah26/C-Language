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
    
    int max=arr[0];
    for(int i=0; i<val; i++){
        if (arr[i]>max){
            max = arr[i];
        }
    }
    printf("The biggest value in the array is %d.", max);

    return 0;
}