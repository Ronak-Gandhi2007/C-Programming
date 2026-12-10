#include <stdarg.h>
#include <stdio.h>
int sum(int count, ...){
    va_list args;
    va_start(args, count);
    int total = 0;
    for (int i = 0; i < count; i++)
    {
        total += va_arg(args, int);
    }
    va_end(args);
    return total;
}
int main() {
    printf("%d", sum(5,3, 4, 5,59 , 2));
    return 0;
}

// sum(3, 10, 20, 30);
// count = 3
// va_start(args, count) → args now points to the first variable argument (10)
// va_arg(args, int) returns:
// first call → 10
// second → 20
// third → 30
// Stop after 3 iterations
// va_end() ends argument access