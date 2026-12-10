#include <stdio.h>
#include <math.h>
int main(int argc, char const *argv[])
{
    // TYPE DECLARATION INSTRUCTION
    int a=22;
    int b=a;
    int c = b*6;
    int d=4,e;

    int old_age = 22;
    int years = 2;  // Usage should be done only after declaration 
    int new_age = old_age + years;

    int x,y,z;
    x=y=z=1;

    // int x=y=z=1;  WRONG STATEMENT AS DECLARATION ANS USE CAN'T BE PERFORMED AT THE SAME TIME. DECLARATION AND THEN USE

    // ARITHMETIC INSTRUCTION
    int num1 = 8, num2 = 3;
    int sum = num1 + num2;
    int multiply = num1*num2;
    // int x,y = num1+num2  HERE the value is assigned only to y and not x.
    int power = pow(num1,num2);
    printf("%d \n", power);
    int modulo = num1 % num2;
    printf("%d", modulo); // Modulus operator does not work on float, only integers
    return 0;
}
