// b. Take a number(n) from user & output its cube(n*n*n).
#include <stdio.h>

int main(int argc, char const *argv[])
{
    // Taking inpute from the user
    float n;
    printf("Enter the number : ");
    scanf("%f", &n);
    // Printing the cube of the input number
    printf("The cube of the number is %f", n*n*n);
    return 0;
}
