// Write a program in C to print all the the letters in English alphabet using pointer
#include <stdio.h>
void alphabet(char *n);
int main() {
    char a;
    alphabet(&a);
    return 0;
}
void alphabet(char *n){
    for (int i = 65; i <= 90; i++)
    {
        *n = i;
        printf("%c ", *n);
    }
    
}