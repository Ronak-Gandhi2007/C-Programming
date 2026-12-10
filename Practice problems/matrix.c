// Write a program to print the sum of two matrices
#include<stdio.h>
int main(){
    int r1,c1,r2,c2, i=0;
    printf("Enter the order of the first matrix A (Row,Column) : ");
    scanf("%d %d", &r1, &c1);
    printf("Enter the order of the second matrix B (Row,Column) : ");
    scanf("%d %d", &r2, &c2);
    int m1[r1*c1], m2[r2*c2], sum[r1*c1];
    if (r1 == r2 && c1 == c2) {
        for (int row = 1; row <= r1; row++)
        {
            for (int clm = 1; clm <= c1; clm++)
            {
                printf("Enter the element A[%d %d] : ", row,clm);
                scanf("%d", &m1[i]);
                printf("Enter the element B[%d %d] : ", row,clm);
                scanf("%d", &m2[i]);
                sum[i] = m1[i] + m2[i];    
                i++;
            }
        }
        i = 0;
        printf("The Addition of the two matrices is : \n");
        for (int t = 1; t <= r1 ; t++)
        {
            for (int p = 1; p <= c1; p++)
            {
                printf("%d\t", sum[i]);
                i++;
            }
            printf("\n");
        }
    }
    else {
        printf("The two matrices don't have same order, addition is not possible");
    }
    return 0;
}