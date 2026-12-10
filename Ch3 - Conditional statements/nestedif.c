#include <stdio.h>

int main(int argc, char const *argv[])
{
    int number;
    printf("Enter the number : ");
    scanf("%d", &number);

    if(number>0) {
        printf("POSITIVE \n");
        if(number%2 == 0) {
            printf("EVEN NUMBER");
        }
        else {
            printf("ODD NUMBER");
        }
    }
    else {
        printf("NEGATIVE \n");
    }
    return 0;
}
