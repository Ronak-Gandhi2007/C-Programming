//     1  
//    1 1
//   1 2 1
//  1 3 3 1
// 1 4 6 4 1
#include <stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++){
        for (int j = 1; j <= num; j++){
            if (i+j >= num+1 ) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}