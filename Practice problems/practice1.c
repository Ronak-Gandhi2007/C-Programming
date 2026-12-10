#include <stdio.h>

int main(int argc, char const *argv[])
{
    int side;
    printf("Enter the side of the square : ");
    scanf("%d", &side);
    printf("The area of the square is %d", side*side);
    return 0;
}

// For float value of side, replace int and %d with float and %f respectively.
