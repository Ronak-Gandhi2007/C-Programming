#include <stdio.h>

int main() {
    FILE *fptr = fopen("test.txt", "r");
    // printf("%d\n", fgetc(fptr) == EOF);
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    printf("%c\n",fgetc(fptr));
    // rewind(fptr); //Rewinds the file pointer to first index
    // fputc('M', fptr);
    // fputc('A', fptr);
    // fputc('N', fptr);
    // fputc('G', fptr);
    // fputc('O', fptr);
    fclose(fptr);
    return 0;
}