// Write a function to count the occurrence of vowels in a string
#include <stdio.h>
#include <string.h>
int vowel_counter(char str[], int len);
int main() {
    char str[100];
    printf("Enter your string : ");
    fgets(str, 100, stdin);
    printf("Number of vowels in the string = %d", vowel_counter(str, strlen(str)));
    return 0;
}
int vowel_counter(char str[], int len){
    char vowels[] = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
    int cnt = 0;
    for (int i = 0; i < len; i++){
        for (int j = 0; j < 10; j++){
            if (str[i] == vowels[j]) cnt++;
        }   
    }
    return cnt;
}