#include <stdio.h>

int main() {
    FILE *fptr = fopen("test.txt", "w");
    fprintf(fptr, "%c", 'A');
    fprintf(fptr, "%c", 'P');
    fprintf(fptr, "%c", 'P');
    fprintf(fptr, "%c", 'L');
    fprintf(fptr, "%c", 'E');
    // fprintf(fptr, "%s", "HELLO WORLD");
    fclose(fptr);
    return 0;
}