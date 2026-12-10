#include <stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("test.txt", "w");
    if (fptr == NULL) printf("FILE DOES NOT EXIST");
    else fclose(fptr);
    return 0;
}