#include<stdio.h>
int power(int base, int index){
    int result = 1;
    for(int i = 1; i<=index; i++) result*= base;
    return result;
}
int main(){
    int binary, decimal = 0;
    printf("Enter the binary number : ");
    scanf("%d", &binary);
    for(int i = 0; binary!=0; i++){
        decimal += (binary%10)*power(2,i);
        binary /= 10;
    }
    printf("The decimal form of the number is %d", decimal);
    return 0;
}