// Write a programme to find the average of three numbers
#include <stdio.h>

int main(int argc, char const *argv[])
{
    float x,y,z;
    printf("Enter the first number : ");
    scanf("%f", &x);
    printf("Enter the second number : ");
    scanf("%f", &y);
    printf("Enter the third number : ");
    scanf("%f", &z);
    float av= (x+y+z)/3;
    printf("The average of the numbers is %f", av);
    return 0;
}
