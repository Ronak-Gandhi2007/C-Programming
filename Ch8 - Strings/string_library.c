#include <stdio.h>
#include <string.h>
int main() {
    char name[100];
    // scanf("%s", name); //If you enter full name, only returns the length of first word
    fgets(name, 100, stdin);
    printf("The length of name is %lu", strlen(name)-1);
    return 0;
}
