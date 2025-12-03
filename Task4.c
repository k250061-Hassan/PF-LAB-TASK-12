#include <stdio.h>
#include <stdlib.h>

int main(){

    printf("USING CALLOC\n");
    int *arr = (int *) calloc(3, sizeof(int));
    if(arr == NULL){
        printf("Memory Allocation Failed!");
    }

    for(int i=0; i<3; i++){
        printf("arr[%d] = %d\n",i , (i + 1) * 10);
    }

    printf("\n");

    free(arr);
    arr = NULL;

    printf("USING MALLOC after freeing pointer\n");
    arr = (int *) malloc(3 * sizeof(int));
    
    if(arr == NULL){
        printf("Memory Allocation Failed!");
    }

    for(int i=0; i<3; i++){
        printf("arr[%d] = %d\n",i , (i + 1) * 20);
    }

    free(arr);

    return 0;
}