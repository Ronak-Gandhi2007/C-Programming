#include <stdio.h>

void printHW();
int main(int argc, char const *argv[])
{
    printHW(5);
    return 0;
}
void printHW(int count) {
    if (count == 0) {
        return;
    }
    printf("Hello world\n");
    printHW(count - 1);
}