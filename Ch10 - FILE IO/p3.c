// Write a program to write all the odd numbers from 1 to n in a file
#include <stdio.h>
int main() {
    int n;
    FILE *fptr = fopen("odd.txt", "w");
    printf("Enter the value of n : ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        if (i%2 != 0){
            fprintf(fptr, "%d\n", i);
        }
    }
    fclose(fptr);
    return 0;
}