//Write a function in C to find the maximum number between two numbers using a pointer
#include <stdio.h>
int maxima(int *a, int *b);
int main(int argc, char const *argv[])
{
    int num1, num2, max;
    printf("Enter the first number : ");
    scanf("%d", &num1);
    printf("Enter the second number : ");
    scanf("%d", &num2);
    max = maxima(&num1, &num2);
    if (max != 0) {
        printf("The greater number is %d", maxima(&num1, &num2));
    }
    else {
        printf("Numbers are equal");
    }
    return 0;
}
int maxima(int *a, int *b) {
    if(*a > *b) {
        return *a;
    }
    else if (*b > *a)
    {
        return *b;
    }
    else {
        return 0;
    }
}   