// Write a program to convert lowercase characters in uppercase and vice versa in a string
#include <stdio.h>
void case_changer(char arr[]){
    for (int i = 0; arr[i] != '\0' && arr[i] != '\n'; i++){
        if(arr[i] == ' ') continue;
        if (arr[i]>=65 && arr[i] <= 90) arr[i] = arr[i] +32;
        else arr[i] = arr[i]-32;
    }   
}
void main() {
    char str[100];
    printf("Enter your string : ");
    fgets(str, 100, stdin);
    case_changer(str);
    printf("%s", str);
}