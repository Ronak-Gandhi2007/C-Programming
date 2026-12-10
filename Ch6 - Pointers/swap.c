#include <stdio.h>
void swap(int *a, int *b);
int main() {
    int a = 32;
    int b = 41;
    printf("Before swapping \n");
    printf("a = %d \n", a);
    printf("b = %d \n", b);
    swap(&a,&b);
    printf("After swapping\n");
    printf("a = %d \n", a);
    printf("b = %d \n", b);
    return 0;
}
void swap(int *a, int*b){
    int t = *a;
    *a = *b;
    *b = t;
}