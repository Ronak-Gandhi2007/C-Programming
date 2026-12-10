#include<stdio.h>
int fibonacci(int num){
    if (num == 1) return 1;
    else if(num == 0) return 0;
    else return fibonacci(num-1) + fibonacci(num -2);
}
int main(){
    int num, a = 0, b = 1;
    printf("Enter the number of the fibonacci you want : ");
    scanf("%d", &num);
    printf("The required number is %d", fibonacci(num));
    return 0;
}