// 1
// 1 2
// 1 2 3
// 1 2 3 4
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of rows you want to print : ");
    scanf("%d", &num);
    for (int i = 1; i<=num; i++){ // No of rows
        for (int j =1; j<=i; j++){ // No of columns
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}