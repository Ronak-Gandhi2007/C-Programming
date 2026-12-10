//Write a program to check if a student passed or failed
// marks>30 ------> PASS
// marks<=30 ------> FAIL

#include <stdio.h>

int main(int argc, char const *argv[])
{
    float marks;
    printf("Enter your marks(0-100) : ");
    scanf("%f", &marks);
    // if (marks>=0 && marks<=100) {
    //     if(marks>30) {
    //         printf("Congratulations you have passed \n");
    //     }
    //     else {
    //         printf("Sorry you have failed \n");
    //     }
    // }
    // else {
    //     printf("Please put the marks from 0 to 100 \n");
    // }
    marks >= 0 && marks <=100 ? marks > 30 ? printf("Congratulations you have passed") : printf("Sorry you have failed") : printf("Please enter marks from 0 to 100");
    return 0;
}
