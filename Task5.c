#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){

    char s1[10] = "I am ";
    int len1 = strlen(s1);
    if(s1[len1-1] == '\n'){
        s1[len1-1] = '\0';
        len1--;
    }

    char s2[10] = "Brave";
    int len2 = strlen(s1);
    if(s2[len2-1] == '\n'){
        s1[len2-1] = '\0';
        len2--;
    }
    char *s3 = (char *) malloc((len1+len2+1) * sizeof(char));   // for '\0' character 
    
    strcpy(s3, s1);
    strcat(s3, s2);

    printf("%s", s3);


    return 0;
}