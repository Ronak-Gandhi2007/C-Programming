// Write a program to remove all blank spaces from a string
#include <stdio.h>
void space_remover(char arr[]){
    char tmp[100];
    int k = 0;
    for (int i = 0; arr[i] != '\0'; i++){
        if (arr[i] != ' '){
            tmp[k] = arr[i];
            k++;
        }
    }
    for (int i = 0; i < k; i++){
        printf("%c", tmp[i]);
    }   
}
void main() {
    char str[100];
    printf("Enter your string : ");
    fgets(str, 100, stdin);
    space_remover(str);
}