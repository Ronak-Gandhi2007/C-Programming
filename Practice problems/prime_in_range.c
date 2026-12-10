#include <stdio.h>
int main() {
    int num, i,cnt;
    printf("Enter till where you wanna print : ");
    scanf("%d", &num);
    i = 1;
    while (i<=num)
    {
        cnt = 0;
        for (int j = i; j >= 1; j--)
        {
            if (i%j==0)
            {
                cnt+=1;
            }
            else{
                continue;
            }
        }
        if (cnt==2)
        {
            printf("%d \n",i);
            i++;
        }
        else{
            i++;
            continue;
        }
        
    }
    
    return 0;
}