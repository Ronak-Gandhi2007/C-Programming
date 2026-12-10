#include <stdio.h>
#include <math.h>
int power(int base, int exp){
    int mul = 1;
    for (int i = 1; i <= exp; i++)
    {
        mul*=base;
    }
    return mul;
    
}
int main() {
    int num, count, temp, arm, temp_2;
    printf("Enter the number : ");
    scanf("%d", &num);
    count = 0;
    arm = 0;
    temp = num;
    temp_2 = num;
    while (temp>0)
    {
        temp /= 10;
        count++;
    }
    for (int i = 1; i <= count; i++)
    {
        arm += power((temp_2%10),count); //It will not give correct output for 153
        temp_2 /=10;
    }
    if (arm == num)
    {
        printf("It's a Armstrong number");
    }
    else{
        printf("It is not an Armstrong number");
    }
    
    
    return 0;
}