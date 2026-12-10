// Write a program to find if a character entered by user is upper case or not

#include <stdio.h>

int main(int argc, char const *argv[])
{
    // Characters can be checked using their ASCII values, For example ASCII value of A is 65 and a is 97. ONLY C NOT PYTHON.....
    char ch;
    printf("Enter character : ");
    scanf("%c", &ch);
    if(ch >= 'A' && ch<='Z') {
        printf("The character entered is upper case");
    }
    else if(ch >= 'a' && ch <= 'z') {
        printf("The character entered is lower case");
    }
    else {
        printf("Not an english letter");
    }
    return 0;
}
