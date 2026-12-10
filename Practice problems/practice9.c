// Write a program to give grades to a student
// marks<30 -----> C
// marks>=30 and marks<70 -----> B
// marks>=70 and marks<90 -----> A
// marks>=90 and marks<=100 -----> A+
#include <stdio.h>

int main(int argc, char const *argv[])
{
    float marks;
    printf("Enter your marks :(0-100) ");
    scanf("%f", &marks);
    if(marks>=0 && marks<=100) {
        if(marks<30) {
            printf("Your Grade is C");
        }
        else if(marks>=30 && marks<70) {
            printf("Your Grade is B");
        }
        else if(marks>=70 && marks<90) {
            printf("Your Grade is A");
        }
        else {
            printf("Your Grade is A+");
        }
    }
    else {
        printf("Please enter marks from 0 to 100");
    }
    return 0;
}
