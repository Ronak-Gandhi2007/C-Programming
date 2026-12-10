//    *  
//    *
//  *****           n -- > odd always
//    * 
//    * 
#include <stdio.h>
int main(){
    int num;
    printf("Enter the number of rows(odd) : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= num; j++) {
            if(j == (num+1)/2 || i == (num+1)/2) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}