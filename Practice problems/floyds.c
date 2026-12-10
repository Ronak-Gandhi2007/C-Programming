#include<stdio.h>
int main(){
    int num,cnt,lp;
    printf("Enter the number of rows of floyd's triangle you wanna print : ");
    scanf("%d", &num);
    cnt = 1;
    lp = 1;
    for (int i = 1; i <= num; i++)
    {
        for (int j = cnt; lp <= i; j++)
        {
            printf("%d ", j);
            cnt++;
            lp++;
        }
        lp = 1;
        printf("\n");
        
    }
    
    return 0;
}