#include <stdio.h>
void square(int n);
void _square(int *n);
int main(int argc, char const *argv[])
{
    int number = 4;
    square(number);
    printf("Number = %d \n", number);
    
    _square(&number);
    printf("Number = %d", number);
    return 0;
}
//call by value -----> We pass value of variable as argument
void square(int n) {
    n = n * n;
    printf("Square = %d \n", n);
}
// call by refercence -------> We pass address of variable as argument
void _square(int *n){
    *n = (*n) * (*n);
    printf("Square = %d \n", *n);
}