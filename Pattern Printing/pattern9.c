// A
// A B  
// A B C 
// A B C D
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i<=num; i++){
        char c = 64;
        for (int j = 1; j<=i; j+=1){
            c += 1;
            printf("%c ", c);
        }
        printf("\n");
    }
    return 0;
}