#include <stdio.h>
#include<string.h>
// user defined
struct Student
{
    char name[100];
    int roll_no;
    float cgpa;
};
void printfInfo(struct Student s1){
    printf("Student Information \n");
    printf("Student Name : %s\n", s1.name);
    printf("Student Roll :  %d\n", s1.roll_no);
    printf("Student CGPA :  %f\n", s1.cgpa);
    s1.roll_no = 155;
}
int main() {
    struct Student s1 = {"RONAK", 4, 9.4};
    printfInfo(s1);
    printf("Student Roll :  %d\n", s1.roll_no); //Roll number doesnt change
    return 0;
}