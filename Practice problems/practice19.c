// Calculate the sum of all numbers between 5 & 50 including 5 and 50

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int sum = 0;
    for(int i = 5; i<=50; i++) {
        sum += i;
    }
    printf("The sum of the numbers is %d", sum);
    return 0;
}
