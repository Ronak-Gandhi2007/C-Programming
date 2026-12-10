#include <stdio.h>

int main(int argc, char const *argv[])
{
    for(int i = 1; i<=10; i++) {
        if (i==6) { // SKIPS NUMBER 3
            continue;
        }
        printf("%d \n", i);
    }
    return 0;
}
