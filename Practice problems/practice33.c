// Make your own pow function

#include <stdio.h>
int power(int num);
int main(int argc, char const *argv[])
{
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    printf("The square of %d is %d", num, power(num));
    return 0;
}
int power(int num) {
    return num*num;
}