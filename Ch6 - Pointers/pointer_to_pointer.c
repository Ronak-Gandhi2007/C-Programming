#include <stdio.h>

int main(int argc, char const *argv[])
{
    int age = 22;
    int *ptr = &age;
    int **pptr = &ptr;
    printf("%p \n", &age);
    // printf("%p \n", ptr);
    printf("%p \n", *pptr);

    return 0;
}
