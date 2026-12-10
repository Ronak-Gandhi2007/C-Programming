// Pointers - A variable that stores the memeory address of another variable

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int age = 22;
    int *ptr = &age; // * - Value at addresss operator, & - address of operator
    // int _age = *ptr;
    printf("%p \n", &age);
    printf("%d \n", *ptr);
    printf("%p", &ptr);
    return 0;
}
