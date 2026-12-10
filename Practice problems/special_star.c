#include <stdio.h>
int main() {
    int num, spc,star;
    star = 1;
    printf("Enter the number of rows you wanna print : ");
    scanf("%d", &num);
    spc = (num*2) - 2;
    while (star <= (num*2)-1)
    {
        for (int i = 1; i <= num; i++)
        {
            for (int j = 1; j <= (spc+1); j++)
            {
                if (j == (spc/2) + 1)
                {
                    for (int t = 1; t<=star; t++)
                    {
                        printf("*");
                    }
                    star += 2;
                    
                }
                else {
                    printf(" ");
                }
                
            }
            spc -= 2;
            printf("\n");
            
        }
    }
    return 0;
}