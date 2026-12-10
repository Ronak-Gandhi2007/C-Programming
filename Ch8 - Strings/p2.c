#include <stdio.h>
int main() {
    int cnt = 0;
    char name[100];
    printf("Enter your name : ");
    fgets(name, 100, stdin);
    for (int i = 0; name[i] != '\0' && name[i] != '\n'; i++){
        if (name[i] == ' ') continue;
        else cnt++;
    }
    printf("Length of name = %d", cnt);
    return 0;
}