#include <stdio.h>

int main() {
    FILE *fptr = fopen("sample.txt", "r");
    char ch = fgetc(fptr);
    while (ch != EOF){
        printf("%c", ch);
        ch = fgetc(fptr);
    }
    fclose(fptr);
    return 0;
}