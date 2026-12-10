//Create a 2D array, storing the tables of 2 and 3
#include <stdio.h>
void table(int arr[][10], int n, int a){
    
}
int main() {
    int a,b, table[2][10];
    printf("Enter the two numbers : ");
    scanf("%d%d", &a, &b);
    for (int i = 1; i <= 10; i++){
        table[0][i-1] = a*i;
        table[1][i-1] = b*i;
    }
    for (int j = 0; j < 2; j++){
        for (int i = 0; i < 10; i++){
            printf("%d\t", table[j][i]);
        }
        printf("\n");
    }
    
    return 0;
}