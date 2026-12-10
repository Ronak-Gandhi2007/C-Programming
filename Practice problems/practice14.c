//Keep taking numbers as input from the user until users enters an odd number
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    for(int i=0; ;) {
        printf("Enter the number : ");
        scanf("%d", &num);
        if(num%2 != 0) {
            break;
        }
    }
    printf("Thank You");

    return 0;
}
