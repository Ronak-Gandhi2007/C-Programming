// * * * *
// * * *
// * *
// *
#include <stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = num; i>=1; i--){ // No of rows
        for (int j =i; j>=1; j--){ // No of columns
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}