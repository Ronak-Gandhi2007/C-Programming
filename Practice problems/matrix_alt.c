// Write a program to print the sum of two matrices
#include<stdio.h>
int main(){
    int r1,c1,r2,c2, i=1;
    printf("Enter the order of the first matrix A (Row,Column) : ");
    scanf("%d %d", &r1, &c1);
    printf("Enter the order of the second matrix B (Row,Column) : ");
    scanf("%d %d", &r2, &c2);
    int m1[r1*c1], m2[r2*c2], sum[r1*c1];
    printf("Enter the elements of A(Row wise) :\n");
    for (int i = 1; i <= r1*c1; i++)
    {
        scanf("%d", &m1[i]);
    }
    printf("Enter the elements of B(Row wise) :\n");
    for (int i = 1; i <= r1*c1; i++)
    {
        scanf("%d", &m2[i]);
    }
    for (int j = 1; j <=r1*c1 ; j++)
    {
        sum[j] = m1[j] + m2[j];
    }
    i = 1;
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
    return 0;
}