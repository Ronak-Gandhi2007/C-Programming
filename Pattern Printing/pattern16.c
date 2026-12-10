// 1
// 3 5
// 7 9 11
// 13 15 17 19
#include <stdio.h>
int main(){
    int num, tmp=1;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++){
        for (int j = 1; j <= i; j++){
            printf("%d ", tmp);
            tmp += 2;
        }
        printf("\n");
    }
    return 0;
}