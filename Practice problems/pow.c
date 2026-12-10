//Make your own pow function
#include<stdio.h>
int pow_func(int base, int power);
int main(){
    int base, power;
    printf("Enter the base and power : ");
    scanf("%d %d", &base, &power);
    printf("The answer is %d", pow_func(base, power));
    return 0;
}
int pow_func(int base, int power) {
    if (power == 1){
        return base;
    }
    return base*pow_func(base, power-1);
}