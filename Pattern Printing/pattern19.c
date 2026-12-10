//    A
//   AB
//  ABC
// ABCD
#include <stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++){
        char c = 65;
        for (int j = 1; j <= num; j++){
            if (i+j >= num+1 ) printf("%c",c), c++;
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}