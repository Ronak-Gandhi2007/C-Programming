// // Print this pattern using nested loop 
//                 // *****
//                 // *****
//                 // *****
//                 // *****


#include <stdio.h>

int main(int argc, char const *argv[])
{
    int col, row;
    printf("Enter then number of columns : ");
    scanf("%d", &col);
    printf("Enter then number of rows : ");
    scanf("%d", &row);
    for(int i = 1; i<=row; i++) {
        for(int j = 1; j<=col;j++) {
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}

