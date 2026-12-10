// 1234567
// 123 567
// 12   67
// 1     7
#include<stdio.h>
int main(){
    int num,tmp =1;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= 2*num -1; i++){
        printf("%d", i);
    }
    printf("\n");
    for (int i = 1; i <= num; i++){
        int cnt = 1;
        for (int j = 1; j <= 2*num - 1; j++){
            if(i+j>=num+1 && i+j<=num+tmp) printf(" "), cnt++;
            else printf("%d", cnt), cnt++;
        }
        tmp+=2;
        printf("\n");
    }
    return 0;
}