#include<stdio.h>
int power(int base, int index){
    int ans = 1;
    for(int i = 1; i<=index; i++) ans *= base;
    return ans;
}
int main(){
    int num, binary = 0;
    printf("Enter the decimal number : ");
    scanf("%d", &num);
    for (int i = 0; num!=0 ; i++){
        binary += (num%2)*(power(10,i));
        num /= 2;
    }
    printf("The binary form of the number is %d", binary);
    return 0;
}