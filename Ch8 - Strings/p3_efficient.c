#include <stdio.h>
int main() {
    char str[100], ch;
    int i = 0;
    while (ch!='\n'){
        scanf("%c", &ch);
        str[i] = ch;
        i++;
    }
    str[i] = '\0';
    printf("Entered string is : %s", str);
    return 0;
}