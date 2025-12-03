#include <stdio.h>
#include <stdlib.h>

struct Students{
    char name[20];
    int marks;
};


int main(){

    int n; 
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Students *arr = (struct Students*) malloc(n * sizeof(struct Students));
    
    if(arr == NULL){
        printf("Memory Allocation Failed!");
    }

    for(int i=0; i<n; i++){
        printf("Enter name of student %d: ", i+1);
        scanf("%s", arr[i].name);
        printf("Enter marks of student %d: ", i+1);
        scanf("%d", &arr[i].marks);
        printf("\n");
    }

    for(int i=0; i<n; i++){
        if(arr[i].marks > 75){
            printf("Name: %s\n", arr[i].name);
            printf("Marks: %d\n", arr[i].marks);
        }
    }
    
    free(arr);
    arr = NULL;

    return 0;
}