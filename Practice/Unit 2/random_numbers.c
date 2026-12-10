#include<stdio.h>
#include<stdlib.h>
int main(){
    for(int i = 1; i<=5; i++){
        printf("Random Number %d: %d\n", i, rand());
    }
    return 0;
}