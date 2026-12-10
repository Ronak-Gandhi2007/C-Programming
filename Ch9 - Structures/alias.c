#include <stdio.h>
#include<string.h>
// user defined
typedef struct ComputerEngineeringStudent
{
    char name[100];
    int roll_no;
    float cgpa;
} coe;
int main() {
    coe s1 = {"RONAK", 4, 9.6};
    printf("CGPA of student = %f", s1.cgpa);
    return 0;
}