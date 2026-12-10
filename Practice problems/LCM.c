#include <stdio.h>
int main(){
    int num_1,num_2, max,min;
    printf("Enter the two numbers : ");
    scanf("%d %d", &num_1, &num_2);
    max = (num_1>num_2)?num_1:num_2;
    min = (num_1<num_2)?num_1:num_2;
    for (int i = 1; i >=1 ; i++)
    {
        max*=i;
        if (max%min == 0)
        {
            break;
        }
    }
    printf("The LCM of the numbers is %d", max);
    return 0;
}