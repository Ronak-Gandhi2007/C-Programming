#include<stdio.h>
int main(){
    int a,b, tmp;
    printf("Enter the two numbers(L,S) : ");
    scanf("%d%d", &a, &b);
    int a1 = a, b1 = b;
    while(b!=0){
        tmp = b;
        b = a%b;
        a = tmp;
    }
    printf("The GCD of the two numbers is %d\n", a);
    printf("The LCM of the numbers is %d", (a1*b1)/a);
    return 0;
}