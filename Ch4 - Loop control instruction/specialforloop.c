#include <stdio.h>

int main(int argc, char const *argv[])
{
     // INCREMENT OPERATORS - 'i++' & '++i'
    // i++(post increment operator) 
    // ++i(pre increment operator)
    // int i=1;
    // printf("%d \n", i++); // USING IT AND THEN INCREMENTING IT. OUTPUT ----> 1
    // printf("%d \n", i++); // OUTPUT ----> 2

    // printf("%d \n", ++i); // INCREMENTING AND THEN USING IT OUTPUT -----> 2
    // printf("%d \n", ++i); //OUTPUT -----> 2
    // //---------------------------------------------------------------------
    // DECREMENT OPERATORS ------> --i, i--
    // i-- (post decrement operator)
    // --i (pre decrement operator)

    // printf("%d \n", i--);//FIRST USING IT AND THEN DECREMENTING IT. OUTPUT-----> 1
    // printf("%d \n", i); // OUTPUT -----> 0
    
    // printf("%d \n", --i); // FIRST DECREMENTING THEN USING IT. OUTPUT ----> 0    
    // printf("%d \n", i);  //OUTPUT ----> 0

    // ++i ----------> i=i+1
    for(float i=1.0; i<=5; i++) {
        printf("%f \n", i);
    }

    for(char ch='a'; ch<='z'; ch++) {
        printf("%c \n", ch);
    }
    return 0;
}
