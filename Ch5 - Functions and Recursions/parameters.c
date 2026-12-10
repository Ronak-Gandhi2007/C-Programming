#include <stdio.h>
int sum();
int main(int argc, char const *argv[])
{
    int n1,n2;
    printf("Enter first number : ");
    scanf("%d", &n1);
    printf("Enter second number : ");
    scanf("%d", &n2);
    int s = sum(n1,n2); // n1, n2 are Arguments/Actual parameters
    printf("The sum of %d and %d is %d", n1, n2, s);
    return 0;
}
int sum(int a, int b) { // a and b are Parameters/ Formal Parameters
    // printf("%d", a+b);
    return a+b;
}

// Difference between Argument and Parameter : 
//ARGUMENT - 1) Values that are passed in function call
//      2) Used to send value
//      3) Actual Parameter
// PARAMETER - 1) Values in function declaration and definition
//      2) Used to recieve value
//      3) Formal parameters
