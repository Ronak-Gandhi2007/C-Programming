#include <stdio.h>
void calc(int a, int b, int *sum, int*prod, int*avg);
int main() {
    int a = 3, b =5, sum, prod, avg;
    calc(a,b,&sum,&prod,&avg);
    printf("The sum, product and average of the two numbers are : %d %d %d\n", sum,prod,avg);
    return 0;
}
void calc(int a, int b, int*sum, int*prod, int*avg){
    *sum = a+b;
    *prod = a*b;
    *avg = (a+b)/2;
}