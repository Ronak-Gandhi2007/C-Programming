// Write a program to print the highest frequency character in a string
#include <stdio.h>
void highest_frequency(char arr[]){
    char max = arr[0];
    int cnt = 0;
    for (int i = 0; arr[i] != '\0'; i++)
    {
        int tmp=0;
        for (int j = 0; arr[j] != '\0'; j++)
        {
            if (arr[i] == arr[j]) tmp++;
        }
        if(tmp>cnt) {
            max = arr[i];
            cnt = tmp;
        }
    }
    printf("The character with highest frequency is %c", max);
}
int main() {
    char str[100];
    printf("Enter your string : ");
    fgets(str, 100, stdin);
    highest_frequency(str);
    return 0;
}
// MORE IMPROVEMENT REQUIRED --- RONAK