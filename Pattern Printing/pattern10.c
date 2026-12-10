// 1 
// A B  
// 1 2 3
// A B C D  
// 1 2 3 4 5
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i<=num; i++){
        if (i%2 != 0){
            for(int j = 1; j<=i; j++){
                printf("%d ", j);
            }
            printf("\n");
        }
        else {
            char c = 64;
            for (int j = 1; j<=i; j++){
                c += 1;
                printf("%c ", c);
            }
            printf("\n");
        }
    }
    return 0;
}