// KEEP TAKING NUMBER AS INPUTS FROM THE USER UNTIL USER ENTERS A NUMBER MULTIPLE OF 7

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    do
    {
        printf("Enter the number : ");
        scanf("%d", &num);
        if (num%7==0) {
            break;
        }
    } while (1);
    printf("Thank You");
    return 0;
}
