#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr = (int*)calloc(5, sizeof(int));
    printf("%u", ptr);
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", ptr[i]);
    }
    printf("Reallocating the memory : \n");
    ptr = (int*) realloc(ptr, 8);
    printf("%u", ptr);
    for (int i = 0; i < 8; i++)
    {
        printf("%d\n", ptr[i]);
    }
    
    return 0;
}