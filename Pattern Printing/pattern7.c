// 1
// 1 3
// 1 3 5
// 1 3 5 7
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i<=num; i++){
        for (int j = 1; j<=(2*i-1); j+=2){
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}