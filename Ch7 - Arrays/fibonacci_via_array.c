//Write a program to store the first n fibonacci numbers using arrays.
#include <stdio.h>

int main() {
    int num;
    printf("Enter the number of elements you want(>2) : ");
    scanf("%d", &num);
    int fib[num];
    fib[0] = 0;
    fib[1] = 1;
    for (int i = 2; i <= num-1; i++){
        fib[i] = fib[i-1] + fib[i-2];
    }
    for (int i = 0; i < num; i++)
    {
        printf("%d " ,fib[i]);
    }
    
    return 0;
}