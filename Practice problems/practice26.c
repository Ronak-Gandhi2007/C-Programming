// Write functions to calculate area of square, circle and rectangle
#include <stdio.h>
int square();
float circle(float r);
int rectangle();

int main(int argc, char const *argv[])
{
    int s, l, b;
    float r; 
    printf("Enter the side of the square : ");
    scanf("%d", &s);
    printf("The area of the square is %d \n", square(s));

    printf("Enter the radius of the circle : ");
    scanf("%f", &r);
    printf("The area of the circle is %f \n", circle(r));

    printf("Enter the length of the rectangle : ");
    scanf("%d", &l);
    printf("Enter the breadth of the rectangle : ");
    scanf("%d", &b);
    printf("The area of the rectangle is %d", rectangle(l,b));

    return 0;
}
int square(int s) {
    return s*s;
}
int rectangle(int l, int b) {
    return l*b;
}
float circle(float r) {
    return 3.14*r*r;
}
