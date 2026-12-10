#include <stdio.h>
#include <string.h>
struct Student
{
    int roll;
    float marks;
};
void student_details(struct Student s){
    printf("Enter your Roll Number : ");
    scanf("%d", &s.roll);
    printf("Enter your Marks : ");
    scanf("%f", &s.marks);
    printf("Roll Number : %d", s.roll);
}
void student_printer(struct Student s){
    printf("Roll number of the student : %d\n", s.roll);
    printf("Marks of the student : %f\n", s.marks);
}
int main() {
    struct Student s1,s2,s3;
    student_details(s1);
    // student_printer(s1);
    // student_details(s2);
    // student_printer(s2);
    // student_details(s3);
    // student_printer(s3);
    return 0;
}