// Write a program to print the sum of digits of a two digit number.

#include <stdio.h>
int sumcalc(int real);
int main(int argc, char const *argv[])
{
    int real;
    printf("Enter the number : ");
    scanf("%d", &real);
    printf("The sum of the digits is %d", sumcalc(real));
    return 0;
}
int sumcalc(int real) {
    if (real % 9 == 0) {
        return 9;
    }
    else {
        return real%9;
    }
    return 0;
}
