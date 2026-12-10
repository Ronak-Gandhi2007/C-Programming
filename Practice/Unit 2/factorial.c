#include<stdio.h>
long long int factorial(long long int num){
    if (num == 1 || num == 0) return 1;
    else return num*factorial(num-1);
}
int main(){
    long long int num, fact = 1;
    printf("Enpter the number : ");
    scanf("%lld", &num);
    // for(int i = 1; i<=num; i++) fact *= i;
    if (num>=0) printf("The factorial of the number is %lld", factorial(num));
    else printf("Factorial of negative numbers doesn't exist");
    return 0;
}
// Works for numbers less than equal to 20
