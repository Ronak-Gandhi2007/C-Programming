// Make a program to read 5 integers from a file
#include <stdio.h>

int main() {
    int num, i = 0;
    FILE *fptr = fopen("practice.txt", "r");
    while (i<5){
        fscanf(fptr, "%d", &num);
        printf("%d\n", num);
        i++;
    }
    fclose(fptr);
    return 0;
}