#include <stdio.h>
#include<string.h>
// user defined
struct Student
{
    char name[100];
    int roll_no;
    float cgpa;
};
int main() {
    struct Student s1;
    s1.roll_no = 1;
    strcpy(s1.name, "RONAK");
    s1.cgpa = 9.4;
    printf("Student name : %s\nStudent Roll No : %d\nStudent CGPA : %f",s1.name, s1.roll_no, s1.cgpa);
    return 0;
}