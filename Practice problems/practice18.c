// Print the reverse table of a number n 

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);

    for(int i=10; i>=1; i--) {
        printf("%d \n", num *  i);
    }
    return 0;
}

