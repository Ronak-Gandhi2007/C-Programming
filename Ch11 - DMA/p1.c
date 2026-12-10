// Write a program to allocate memory for 5 prices
#include <stdio.h>
#include <stdlib.h>
int main() {
    float *ptr;
    ptr = (float*)malloc(5*sizeof(float));
    ptr[0] = 1;
    ptr[1] = 2;
    ptr[2] = 5;
    ptr[3] = 4;
    ptr[4] = 3;
    for (int i = 0; i < 5; i++)
    {
        printf("%f\n", ptr[i]);
    }
    return 0;
}