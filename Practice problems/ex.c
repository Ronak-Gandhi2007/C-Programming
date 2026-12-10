#include <stdio.h>

int main(int argc, char const *argv[])
{
    if (0) {
        printf("HELLO\n"); // 0 WILL RETURN FALSE SO ELSE/ELSE IF CONDITION WILL BE EXECUTED
    }
    else if(23) {  // 23 IS NON-ZERO INTEGER SO THIS CONDITION WILL BE EXECUTED
        printf("GOOD BYE");
    }
    else {
        printf("BYE");
    }
    return 0;
}
