#include <stdio.h>
int main(){
    int num, tmp=1;
    printf("Enter the number of rows : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++){
        for (int j = 0; j < i; j++){
            printf("%d ", tmp);
            tmp++;
        }
        printf("\n");
    }
    return 0;
}