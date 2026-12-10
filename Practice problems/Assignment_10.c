#include <stdio.h>
#include<string.h>
typedef struct Student_information{
    char name[100];
    int roll_no;
    float percentage;
}stdnif;
int roll_checker(stdnif *students, int roll, int idx){
    for (int i = 0; i < idx; i++)
    {
        if (students[i].roll_no == roll) return 1;
    }
    return 0;
};
int main() {
    int number_of_students;
    printf("Enter the number of students : ");
    scanf("%d", &number_of_students);
    stdnif students[number_of_students];
    for (int i = 1; i <= number_of_students; i++)
    {
        printf("STUDENT %d DETAILS\n", i);
        printf("Enter Name of the student : ");
        getchar();
        fgets(students[i].name, 100, stdin);
        printf("Enter Roll Number of the student : ");
        scanf("%d", &students[i].roll_no);
        if(roll_checker(students, students[i].roll_no, i)==1){
            printf("This roll is already used\n");
            i--;
            continue;
        }
        printf("Enter Percentage of the student : ");
        scanf("%f", &students[i].percentage);
    }
    return 0;
}