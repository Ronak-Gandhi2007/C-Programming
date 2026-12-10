// Write a program to check if a number is a natural number or not

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    if(num>0) {
        printf("It is anatural number");
    }
    else {
        printf("It is not a natural number");
    }
    return 0;
}
