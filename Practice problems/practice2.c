#include <stdio.h>

int main(int argc, char const *argv[])
{
    float radius;
    printf("Enter the radius of the circle : ");
    scanf("%f", &radius);
    printf("The area of the circle is %f", (22*radius*radius)/7);
    return 0;
}
