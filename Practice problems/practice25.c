// Use library functions to calculate the square of a number igven by user
#include <stdio.h>
#include <math.h>

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    printf("The square of %d is %f", num, pow(num, 2));
    return 0;
}