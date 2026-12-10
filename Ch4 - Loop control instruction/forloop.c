// Loop control instructions -----> To repeat some parts of the programme.
#include <stdio.h>
int main(int argc, char const *argv[])
{
    // printf("Hello world");
    // FOR LOOP -----> for(initialisation; condition; updation) {}
    for(int i=0; i<=10; i++) {
        printf("%d \n", i);
    }
    // Here i is iterator/counter

    // INCREMENT OPERATORS - 'i++' & '++i'
    // i++(post increment operator) 
    // ++i(pre increment operator)
    // int i=1;
    // printf("%d", i++); // USING IT AND THEN INCREMENTING IT. OUTPUT ----> 1
    // printf("%d", i++); // OUTPUT ----> 2

    // printf("%d", ++i); // INCREMENTING AND THEN USING IT OUTPUT -----> 2
    // printf("%d", ++i); //OUTPUT -----> 2
    //---------------------------------------------------------------------
    // DECREMENT OPERATORS ------> --i, i--
    // i-- (post decrement operator)
    // --i (pre decrement operator)

    // printf("%d \n", i--);//FIRST USING IT AND THEN DECREMENTING IT. OUTPUT-----> 1
    // printf("%d \n", i); // OUTPUT -----> 0
    
    // printf("%d \n", --i); // FIRST DECREMENTING THEN USING IT. OUTPUT ----> 0    
    // printf("%d \n", i);  //OUTPUT ----> 0


    return 0;
}
