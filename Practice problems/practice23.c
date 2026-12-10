// Write two functions - One to print "HELLO" and second to print "GOOD BYE"

#include <stdio.h>

void printhello();
void printbye();

int main(int argc, char const *argv[])
{
    printhello();
    printbye();
    return 0;
}

void printhello() {
    printf("Hello\n");
}
void printbye() {
    printf("Good Bye\n");
}
