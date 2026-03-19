#include <stdio.h>

struct cricketer{
    char name[100];
    int age;
    int matches;
    float runs;
};

void sort(float *x, int size){
    for (int i=0; i<size; i++){
        for (int j=0; j<size-i-1; j++){
            if (*(x+j)>*(x+j+1)){
                float temp;
                temp = *(x+j);
                *(x+j)=*(x+j+1);
                *(x+j+1)=temp;
            }
        }
    }
}

int main(){
    int n;
    scanf("%d", &n);
    struct cricketer data[n];
    for (int i=0; i<n; i++){
        scanf("%s %d %d %f", data[i].name, &data[i].age, &data[i].matches, &data[i].runs);
    }
    
    float arr[n];
    for (int i=0; i<n; i++){
        arr[i]=data[i].runs;
    }

    float *pointer = arr;
    sort(pointer, n);

    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (arr[i]==data[j].runs){
                printf("%s %d %d %.2f\n", data[j].name, data[j].age, data[j].matches, data[j].runs);
            }
        }
            
    }
    
    return 0;
}