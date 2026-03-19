#include <stdio.h>

int main(){
    int val;
    printf("Enter the no. of elements to be added in the array:");
    scanf("%d", &val);
    int arr[val], sum=0;
    for (int i=0; i<val; i++){
        printf("Enter number %d:", i+1);
        scanf("%d", &arr[i]);
    }
    
    for (int j=0; j<val; j++){
        sum+=arr[j];
    }
    printf("The sum of all the elements is %d.", sum);

    return 0;
}