//Write a function to print the nth term of fibonacci series
#include <stdio.h>
int fibo();
int main(int argc, char const *argv[])
{
    int num;
    printf("Enter the limit : ");
    scanf("%d", &num);
    fibo(num);
    return 0;
}
int fibo(int num) {
    int count = 0;
    int f1 = 0;
    int f2 = 1;  
    for(int i = 2; i<=num; i++) {
        count = f1 + f2;
        f1 = f2;
        f2 = count;        
    }
    printf("%d ", count);
}
