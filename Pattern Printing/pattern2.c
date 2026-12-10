// 1 2 3 4         1 2 3
// 1 2 3 4         1 2 3
// 1 2 3 4         1 2 3
// 1 2 3 4
#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of lines : ");
    scanf("%d",&n);
    for (int i = 1; i<=n; i++){ // No. of rows
        for (int j = 1; j<=n; j++){ // No. of columns
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}