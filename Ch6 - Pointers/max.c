// Write a program in C to find the maximum number between two numbers using pointers
#include <stdio.h>
void max(int *a, int *b);
int main() {
    int a, b;
    printf("Enter the two numbers : ");
    scanf("%d %d", &a, &b);
    max(&a, &b);
    return 0;
}
void max(int *a, int*b){
    if (*a > *b) printf("%d is greater than %d", *a, *b);
    else if (*a < *b) printf("%d is greater than %d", *b, *a);
    else printf("Both are equal");
}