// Write a program to print the nth fibonacci sequence
#include <stdio.h>
int fibonacci(int n);
int main() {
    int n;
    printf("Enter the number of the term you want : ");
    scanf("%d",&n);
    printf("The term is %d", fibonacci(n));
    return 0;
}
int fibonacci(int n){
    if (n == 2) {
        return 1;
    }
    if (n == 1) {
        return 0;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}