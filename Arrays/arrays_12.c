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

    int x;
    printf("Enter a number:");
    scanf("%d", &x);

    int sum, count = 0;
    for (int i=0; i<val; i++){
        for (int j=i+1; j<val; j++){
            for (int k=j+1; k<val; k++){
                sum = arr[i]+arr[j]+arr[k];
                if (sum==x){
                    count+=1;
                    printf("(%d, %d, %d)\n", arr[i], arr[j], arr[k]);
                }
            }
        }
    }
    printf("The no. of triplets that have some equal to %d are %d.", x, count);

    return 0;
}