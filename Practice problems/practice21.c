#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num1, num2;
    printf("Enter the first number : ");
    scanf("%d", &num1);
    printf("Enter the second number(> First number) : ");
    scanf("%d", &num2);
    printf("The prime numbers between %d and %d are \n", num1, num2);
    int count = 0;
    for(int i = num1; i<=num2; i++) {
        for(int j = 1; j<=i; j++) {
            if(i%j==0) {
                count+=1;
            }
            else {
                continue;
            }
        }
        if(count == 2) {
            printf("%d \n", i);
            count = 0;
            // continue;
        }
        else {
            count = 0;
            continue;
        }
    }
    return 0;
}

