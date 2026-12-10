#include <stdio.h>
int power(int base, int exp){
    int mul = 1;
    for (int i = 1; i <= exp; i++)
    {
        mul*=base;
    }
    return mul;
    
}
int main() {
    int num, count, arm, temp, temp_2;
    printf("Enter the number till where you want to print : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++)
    {
        count = 0;
        arm = 0;
        temp = i;
        temp_2 = i;
        while (temp>0)
        {
            temp /= 10;
            count++;
        }
        for (int j = 1; j <= count; j++)
        {
            arm += power((temp_2%10),count); //It will not give correct output for 153
            temp_2 /=10;
        }
        if (arm == i)
        {
            printf("%d \n", i);
        }
        else{
            continue;
        }
    }
    
    return 0;
}