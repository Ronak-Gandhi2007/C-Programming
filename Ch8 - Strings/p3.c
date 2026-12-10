// Take a string input from the user using %c
#include <stdio.h>
int main() {
    int k = 0;
    char name[100];
    for (int i = 0; i<100 ; i++){
        scanf("%c", &name[i]);
        if (name[i] == '\n') break;
        k++;
    }
    printf("Entered string is : ");
    for (int i = 0; i < k; i++){
        printf("%c", name[i]);
    }
    return 0;
}