#include<stdio.h>
int power(int base, int idx){
    int result = 1;
    for(int i = 1; i<=idx; i++) result *= base;
    return result;
}
int main(){
    int base, idx;
    printf("Enter the base and the index : ");
    scanf("%d%d", &base, &idx);
    printf("The power of %d to %d is %d", base, idx, power(base, idx));
    return 0;
}