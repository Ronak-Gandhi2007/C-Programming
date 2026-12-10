// Check if a given character is present in a string or not
#include <stdio.h>
#include <string.h>
void character_checker(char str[], char c, int len);
void main() {
    char str[100], c;
    printf("Enter your string : ");
    fgets(str, 100, stdin);
    printf("Enter the character to be checked : ");
    scanf("%c", &c);
    character_checker(str, c, strlen(str));
}
void character_checker(char str[], char c, int len){
    for (int i = 0; i < len; i++){
        if(str[i] == c) {
            printf("Character found!!!");
            return;
        } 
    }
    printf("Character not found in the string");
}