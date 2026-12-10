#include <stdio.h>
void table();

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    table(num); // This num is argument/actual parameter
    return 0;
}
void table(int num) { // this num is parameter/formal parameter
    for(int i = 1; i<=10; i++) {
        printf("%d \n", i*num);
    }
}
// Difference between argument and parameter : 
// ARGUMENT                              PARAMETER
//
// 1. Values that                    Values in function declaration and
//    are passed in function                    definition.
//    call.
//
// 2. Used to send value                    Used to recieve value
//
// 3. actual parameter                        formal parameter

// NOTE ------> 1.Function can return only one value at a time.
             // 2. Changes to parameters in function don't change the values in the calling function
             // REASON ----> Because a copy of argument is sent to the