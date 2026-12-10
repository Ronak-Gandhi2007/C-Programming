// Allocate memory to store first 5 odd numbers, then reallocate it to store first 6 even numbers
#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr = (int*)calloc(5, sizeof(int));
    for (int i = 0; i < 5; i++){
        ptr[i] = 2*(i+1) - 1;
    }
    printf("PRINTING ODD NUMBERS : \n");
    for (int i = 0; i < 5; i++){
        printf("%d\n", ptr[i]);
    }
    int *tmp = (int*) realloc(ptr, 6*sizeof(int));
    if (tmp!=NULL){
        ptr = tmp;
    }
    for (int i = 0; i < 6; i++){
        ptr[i] = 2*(i+1);
    }
    printf("PRINTING EVEN NUMBERS : \n");
    for (int i = 0; i < 6; i++){
        printf("%d\n", ptr[i]);
    }
    free(ptr);
    return 0;
}