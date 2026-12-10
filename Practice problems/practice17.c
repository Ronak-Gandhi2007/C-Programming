// Write a program to print the factorial of a number n

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter the number : ");
    scanf("%d", &num); 
    int product = 1;

    for(int i = 1; i<=num; i++) {
        product *= i;
    }
    printf("The factorial of the number is %d", product);
    return 0;
}
