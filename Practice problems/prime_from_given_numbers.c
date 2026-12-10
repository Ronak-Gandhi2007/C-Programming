#include <stdio.h>
int main() {
    int n, cnt;
    printf("Enter how many numbers you want to input : ");
    scanf("%d", &n);
    int num[n], prime[n], itr = 0;
    for (int i = 0; i < n; i++)
    {
        printf("Enter your input : ");
        scanf("%d", &num[i]);
    }
    for (int j = 0; j < n; j++)
    {
        cnt = 0;
        for (int t = num[j]; t >= 1; t--)
        {
            if (num[j]%t == 0) {
                cnt +=1;
            }
            else{
                continue;
            }
        }
        if (cnt == 2) {
            prime[itr] = num[j];
            itr++;
        }
        else {
            continue;
        }
    }
    printf("The prime numbers are : ");
    for (int i = 0; i < itr; i++)
    {
        printf("%d ", prime[i]);
    }
    return 0;
}