#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);

    // for(int i=0; i<=num; i++) {
    //     printf("%d \n", i);
    // }
    int i=0;
    while (i<=num) {
        printf("%d \n", i);
        i++;
    }
    return 0;
}
