//Write a program to print Namaste if user is Indian and Bonjour if user is French.

#include <stdio.h>
void Indian();
void French();
int main(int argc, char const *argv[])
{
    char nationality;
    printf("What is your nationality (Indian - i/French - f) : ");
    scanf("%c", &nationality);
    if (nationality == 'i' || nationality == "I") {
        Indian();
    }
    else {
        French();
    }
    return 0;
}
void Indian() {
    printf("Namaste");
}
void French() {
    printf("Bonjour");
}

// Properties of functions :- 1. Execution always starts from main
                        //    2. A function gets called directly or indirectly from main
                        //    3. There can be multiple functions in a programme

// Types of functions -------> 1. Library functions ------> SPECIAL FUNCTIONS INBUILT IN C
                        //                                     printf(), scanf()

                        //     2. User-defined functions ------>  declared and defined by
                        //                                               the user