#include <stdio.h>
#include <stdlib.h>

int main(){

    int n;

    printf("Enter the size of array you want: ");
    scanf("%d", &n);

    int *arr = (int *) malloc(n * sizeof(int));

    if(arr == NULL){
        printf("Memory Allocation Failed!");
        return 1;
    }

    for(int i=0; i<n; i++){
        arr[i] = (i + 1) * 10;
        printf("%d ", arr[i]);
    }

    free(arr);


    return 0;
}