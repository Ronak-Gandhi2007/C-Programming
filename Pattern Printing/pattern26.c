// *******
// *** ***
// **   **
// *     *
#include<stdio.h>
int main(){
    int num,tmp =1;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= 2*num -1; i++){
        printf("*");
    }
    printf("\n");
    for (int i = 1; i <= num; i++){
        for (int j = 1; j <= 2*num - 1; j++){
            if(i+j>=num+1 && i+j<=num+tmp) printf(" ");
            else printf("*");
        }
        tmp+=2;
        printf("\n");
    }
    return 0;
}