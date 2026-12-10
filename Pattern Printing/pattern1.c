// *****
// *****
// *****

#include <stdio.h>
int main(){
    int r,c;
    printf("Enter the number of rows and columns : ");
    scanf("%d %d", &r, &c);
    for (int i = 1; i <= r; i++){ //outer loop is used for printing rows
        for (int j = 1; j<=c; j++){// inner loop is used for printing columns
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}