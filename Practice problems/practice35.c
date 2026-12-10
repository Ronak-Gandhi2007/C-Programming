//Swap two numbers a & b

#include <stdio.h>
int swap(int *a, int *b);
int main(int argc, char const *argv[])
{
    int a = 42;
    int b = 51;
    printf("Old a is equal to %d \n", a);
    printf("Old b is equal to %d \n", b);
    swap(&a, &b);
    printf("New a is equal to %d \n", a);
    printf("New b is equal to %d \n", b);
    
    return 0;
}
int swap(int *a_swap, int *b_swap){
    int c = *a_swap;
    *a_swap = *b_swap;
    *b_swap = c;
    return *a_swap, *b_swap;
}