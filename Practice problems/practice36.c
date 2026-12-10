//Write a function to calculate the sum, product & average of two numbers. Print that output in the main function.
#include <stdio.h>
void sum(int *a, int *b, int *sum_num);
void product(int *a, int *b, int *product_num);
void average(int *a, int *b, int *average_num);
int main(int argc, char const *argv[])
{
    int num1, num2, sum_numbers, product_numbers, average_numbers;
    sum_numbers = 0;
    product_numbers = 0;
    average_numbers = 0;
    printf("Enter the first number : ");
    scanf("%d", &num1);
    printf("Enter the second number : ");
    scanf("%d", &num2);
    sum(&num1, &num2, &sum_numbers);
    printf("The sum of %d and %d is %d\n", num1, num2, sum_numbers);
    product(&num1, &num2, &product_numbers);
    printf("The product of %d and %d is %d\n", num1, num2, product_numbers);
    average(&num1, &num2, &average_numbers);
    printf("The average of %d and %d is %d\n", num1, num2, average_numbers);

    return 0;
}
void sum(int *a, int *b, int *sum_num) {
    *sum_num = *a + *b;
}
void product(int *a, int *b, int *product_num) {
    *product_num = (*a) * (*b);
}
void average(int *a, int *b, int *average_num) {
    *average_num = ((*a) + (*b))/2;
}