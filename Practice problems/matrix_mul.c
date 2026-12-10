// Write a program to print the multiplication of two matrices
#include<stdio.h>
int main(){
    int row1, column1, row2, column2;
    printf("Enter the number of rows and columns of A matrix(RXC) : ");
    scanf("%d %d", &row1, &column1);
    printf("Enter the number of rows and columns of B matrix(RXC) : ");
    scanf("%d %d", &row2, &column2);
    int A[row1][column1], B[row2][column2];
    printf("Enter the values of matrix A : ");
    for (int i = 0; i < row1; i++){
        for (int j = 0; j < column1; j++){
            scanf("%d", &A[i][j]);
        }
    }
    printf("Enter the values of matrix B : ");
    for (int i = 0; i < row2; i++){
        for (int j = 0; j < column2; j++){
            scanf("%d", &B[i][j]);
        }
    }
    int mult[row1][column2];
    if (column1 == row2){
        printf("The multiplication of the two matrices is : \n");
        for (int t = 0; t < row1; t++){
            for (int p = 0; p < column2; p++){
                mult[t][p] = 0;
                for (int k = 0; k < row2; k++){
                    mult[t][p] += A[t][k]*B[k][p];
                }
            }
        }
    }
    else printf("Matrix multiplication is not possible");
    for (int i = 0; i < row1; i++){
        for (int j = 0; j < column2; j++){
            printf("%d\t", mult[i][j]);
        }
        printf("\n");
    }
    return 0;   
}