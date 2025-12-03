#include <stdio.h>
#include <stdlib.h>

int Digital_Root(int n){
    if(n < 10) return n;

    int sum = 0;
    while(n > 0){
        sum += n % 10;
        n /= 10;
    }

    return Digital_Root(sum);

}

int main(){

   printf("The digital rool is: %d", Digital_Root(12345));

    return 0;
}