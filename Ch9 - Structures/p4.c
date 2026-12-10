// Create a structure to store complex numbers
#include <stdio.h>
struct complex{
    int real;
    int complex;
};
int main() {
    struct complex complex_number;
    struct complex *ptr = &complex_number;
    printf("Enter the real and imaginary part of the complex number : ");
    scanf("%d %d", &(ptr->real), &(ptr->complex));
    printf("The complex number is %d + %di", complex_number.real, complex_number.complex);
    return 0;
}