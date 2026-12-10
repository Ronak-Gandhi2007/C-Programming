//Print the value of 'i' from its pointer to pointer

#include <stdio.h>

int main(int argc, char const *argv[])
{
    int i;
    int *ptr1;
    int **ptr2;
    ptr1 = &i;
    ptr2 = &ptr1;
    *(*ptr2) = 5;
    printf("The value of i is %d", i);
    return 0;
}
