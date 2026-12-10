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
    struct Student s1 = {"RONAK", 4, 9.4};
    struct Student *ptr = &s1;
    printf("Student roll number = : %d\n", (*ptr).roll_no);
    printf("Student marks = : %f", ptr->cgpa);
    return 0;
}