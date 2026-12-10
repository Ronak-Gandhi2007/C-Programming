// ABCDEFG
// ABC EFG
// AB   FG
// A     G
#include<stdio.h>
int main(){
    int num,tmp =1;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (char i = 65; i <= 65+(2*num-2); i++){
        printf("%c", i);
    }
    printf("\n");
    for (int i = 1; i <= num; i++){
        int c = 65;
        for (int j = 1; j <= 2*num - 1; j++){
            if(i+j>=num+1 && i+j<=num+tmp) printf(" "), c++;
            else printf("%c", c), c++;
        }
        tmp+=2;
        printf("\n");
    }
    return 0;
}