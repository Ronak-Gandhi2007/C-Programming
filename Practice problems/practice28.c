//Write a function to print the sequence of fibonacci series till nth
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
    int f1 = 0;
    int f2 = 1;
    printf("%d ", f1);   
    printf("%d ", f2);    
    for(int i = 2; i<=num; i++) {
        int count = f1 + f2;
        printf("%d ", count);
        f1 = f2;
        f2 = count;        
    }
}