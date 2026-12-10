//Write a program to calculate percentage of a studentfrom marks in science, maths and english

#include <stdio.h>
float perc(float sci, float math, float eng);
int main(int argc, char const *argv[])
{
    float sci, eng, math;
    printf("Enter your marks in Science : ");
    scanf("%f", &sci);
    printf("Enter your marks in Maths : ");
    scanf("%f", &math);
    printf("Enter your marks in English : ");
    scanf("%f", &eng);
    printf("Your percentage is %f", perc(sci, math, eng));
    return 0;
}
float perc(float sci, float math, float eng) {
    return (sci + math + eng)/3;
}

