// Function is a block of code that performs a specific function
// TAKE ARGUEMENT ----------> DO WORK ---------> RETURN RESULT
// it can be used multiple times
// It increases code reusablility

#include <stdio.h>

// Declaration
void printhello();

int main(int argc, char const *argv[])  //Main is also a function but is reserved keyword
{
    printhello(); // Calling
    return 0;
}

//Function definition
void printhello() {
    printf("HELLO!!");
}
//Properties : 
//Execution always starts from main
// A function gets called directly or indirectly from main
// There can be multiple functions in a program
//Function can only return one value at a time