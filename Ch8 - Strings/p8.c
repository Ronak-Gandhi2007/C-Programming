// Write a program to convert all lowercase vowels to uppercase in a string
#include <stdio.h>
void uppercase(char arr[]){
    char vowels[] = {'a', 'e', 'i', 'o', 'u'};
    for (int i = 0; arr[i] != '\0' ; i++){
        for (int j = 0; j < 5; j++){
            if (arr[i] == vowels[j]){
                arr[i] = arr[i] - 32;
                break;
            }
        }
    }
}
int main() {
    char str[100];
    printf("Enter your string : ");
    fgets(str, 100, stdin);
    uppercase(str);
    printf("%s", str);
    return 0;
}