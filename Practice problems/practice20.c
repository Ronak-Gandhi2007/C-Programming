// Write a program to check whether a number is prime or not
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    int count = 0;
    for(int i = 1; i<=num; i++) {
        if(num%i == 0) {
            count++;
        }
        else{
            continue;
        }
    }
    if(count==2) {
        printf("IT IS A PRIME NUMBER");
    }
    else {
        printf("IT IS NOT A PRIME NUMBER");
    }
    return 0;
}
