// Write a function named slice, which takes a string and returns a sliced string from index n to m
#include <stdio.h>
void slicing(char sliced[], int n, int m);
int main() {
    char sliced[100];
    int n, m;
    printf("Enter your string : ");
    fgets(sliced, 100, stdin);
    printf("Enter the index values (n, m) : ");
    scanf("%d %d", &n, &m);
    printf("Sliced string is : ");
    slicing(sliced, n, m);
    return 0;
}
void slicing(char sliced[], int n, int m){
    for (int i = n; i <= m; i++){
        printf("%c", sliced[i]);
    }
}