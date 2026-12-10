//    1
//   123
//  12345
// 1234567
#include<stdio.h>
int main(){
    int num, tmp = 1;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++){
        int cnt = 1;
        for (int j =1; j <= 2*num-1; j++){
            if(i+j>=num+1 && i+j<=(tmp+num)) printf("%d",cnt), cnt++;
            else printf(" ");
        }
        tmp += 2;
        printf("\n");
    }
    return 0;
}