// 2 numbers - a and b are written in a file. Write a program to replce them with their sum
#include <stdio.h>

int main() {
    int a, b;
    FILE *fptr = fopen("sum.txt", "r");
    fscanf(fptr, "%d", &a);
    fscanf(fptr, "%d", &b);
    fclose(fptr);
    fptr = fopen("sum.txt", "w");
    fprintf(fptr, "%d", a+b);
    fclose(fptr);
    return 0;
}