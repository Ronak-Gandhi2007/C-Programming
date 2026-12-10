// Create a string firstname and lastname to store details of user and print all the characters using a loop
#include <stdio.h>
void nameprinter(char arr[]);
int main() {
    char firstname[] = "RONAK";
    char lastname[] = "GANDHI";
    nameprinter(firstname);
    nameprinter(lastname);
    return 0;
}
void nameprinter(char arr[]){
    for (int i = 0; arr[i] != '\0'; i++)
    {
        printf("%c", arr[i]);
    }
    printf("\n");
}