// Write a program to print the sum of digits
#include <stdio.h>
int main(){
    int n, temp,sum=0;
    printf("Enter the number  : ");
    scanf("%d", &n);
    temp = n;
    while (temp!=0){
        sum += temp%10;
        temp/=10;
    }
    printf("The sum of the digits of the number %d is %d", n, sum);
    return 0;
}