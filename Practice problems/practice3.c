// a. Write a program to calculate perimeter of rectangle. Take sides, a & b, from the user.
#include <stdio.h>

int main(int argc, char const *argv[])
{
    float length,breadth;
    printf("Enter the length of the rectangle : ");
    scanf("%f", &length);
    printf("Enter the breadth of the rectangle : ");
    scanf("%f", &breadth);
    printf("The perimeter of the rectangle is %f", 2*(length + breadth));
    return 0;
}
