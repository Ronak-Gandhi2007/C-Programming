#include<stdio.h>
int main(){
    int num, a = 0, b = 1;
    printf("Enter the limit of fibonacci sequence : ");
    scanf("%d", &num);
    printf("%d %d ", a, b);
    for(int i=1; i<=num-2; i++){
        int c = a+b;
        a = b;
        b = c;
        printf("%d ", c);
    }
    return 0;
}