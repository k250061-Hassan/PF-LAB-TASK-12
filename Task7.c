#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_Pelindrome(char *text, int start, int end){

    if(start >= end) return 1;

    if(tolower(text[start]) != tolower(text[end])) return 0;

    return is_Pelindrome(text, start+1, end-1);
    
}

int main(){

    char name[10] = "Hassah";
    int len = strlen(name);

    if(is_Pelindrome(name, 0, len-1 )){
        printf("The string is a pelindrome.");
    }
    else{
        printf("String is not a pelindrome.");
    }


    return 0;
}