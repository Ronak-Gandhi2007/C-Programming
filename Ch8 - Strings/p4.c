// Salting
// Find the salted form of a password enetered by the user if the salt is '123' and added at the end
#include <stdio.h>
#include <string.h>
void salting(char pass[]);
int main() {
    char pass[100];
    printf("Enter your password : ");
    scanf("%s", pass);
    salting(pass);
    return 0;
}
void salting(char pass[]){
    strcat(pass, "123");
    printf("The salted password is %s\n", pass);
}