// Make a program to input student information from a user and enter it to a file
#include <stdio.h>
struct Student_information{
    char name[100];
    int roll_no;
    char Division;
    char Branch[30];
};
void writing_to_file(struct Student_information *s){
    FILE *fptr = fopen("student.txt", "w");
    fprintf(fptr, "Name - %s", s->name);
    fprintf(fptr, "Roll No - %d\n", s->roll_no);
    fprintf(fptr, "Division - %c\n", s->Division);
    fprintf(fptr, "Branch - %s", s->Branch);
    fclose(fptr);
}
int main() {
    struct Student_information s1;
    printf("Enter your name : ");
    fgets(s1.name, 100, stdin);
    printf("Enter your roll number : ");
    scanf("%d", &s1.roll_no);
    printf("Enter your division : ");
    scanf(" %c", &s1.Division);
    getchar();
    printf("Enter your branch : ");
    fgets(s1.Branch, 30, stdin);
    writing_to_file(&s1);
    return 0;
}