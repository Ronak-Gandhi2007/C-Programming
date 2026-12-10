// 1 2 3 4
// 1 2 3
// 1 2
// 1
#include <stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = num; i>=1; i--){ // No of rows
        for (int j =1; j<=i; j++){ // No of columns
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}