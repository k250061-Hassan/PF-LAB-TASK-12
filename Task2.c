#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    char *text = (char *) malloc(50 * sizeof(char));

    printf("Enter the line of text: ");
    gets(text);

    int n= strlen(text);

    for(int i=n; i>=0; i--){
        printf("%c", text[i]);
    }

    free(text);


    return 0;
}