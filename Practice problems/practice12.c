// Print the sum of first n natural numbers
// Also print them in reverse order
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    int sum = 0;
//---------------------------------------------------------------------------------------
    // int i = 1;
    // do
    // {
    //     sum = sum + i;
    //     i++;
    // } while (i<=num);
    // printf("The sum of the numbers is %d \n", sum);
    // do
    // {
    //     printf("%d \n", num);
    //     num = num - 1;
    // } while (num>=1);
//------------------------------------------------------------------------------------------
    // for(int i=1, j=num; i<=num && j>=1; i++, j--) {
    //     sum += i;
    //     printf("%d \n", j);
    // }
//------------------------------------------------------------------------------------------------
    // for(int i=num; i>=1; i--) {
    //     sum += i;
    //     printf("%d \n", i);
    // }
    // printf("The sum of the numbers is %d \n", sum);
    return 0;
}
