// EUCLIDEAN RULE
// #include <stdio.h>
// int main() {
//     int a,b,temp;
//     printf("Enter the two numbers : ");
//     scanf("%d %d", &a, &b);
//     while (b!=0)
//     {
//         temp = b;
//         b = a%b;
//         a = temp;
//     }
//     printf("GCD = %d", a);
//     return 0;
// }
#include <stdio.h>
int main() {
    int num_1, num_2;
    printf("Enter the two numbers : ");
    scanf("%d %d", &num_1, &num_2);
    if (num_1>num_2)
    {
        for (int i = num_2; i >= 1 ; i--)
        {
            if (num_1%i == 0 && num_2%i == 0)
            {
                printf("The GCD of the numbers is %d", i);
                break;
            }
            else {
                continue;
            }
            
        }
        
    }
    else if (num_2>num_1)
    {
        for (int i = num_1; i >= 1 ; i--)
        {
            if (num_1%i == 0 && num_2%i == 0)
            {
                printf("The GCD of the numbers is %d", i);
                break;
            }
            else {
                continue;
            }
            
        }
        
    }
    return 0;
}