// Write a program to check if given character is digit or not.
#include <stdio.h>

int main(int argc, char const *argv[])
{
    char a;
    printf("Enter a character : ");
    scanf("%c", &a);
    printf("%d", a>='0' && a<='9');
    return 0;
}
