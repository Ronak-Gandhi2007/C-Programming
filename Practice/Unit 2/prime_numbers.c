#include<stdio.h>
int main(){
    int num;
    printf("Enter the limit of prime numbers : ");
    scanf("%d", &num);
    for(int i = 2; i<=num; i++){
        int cnt = 0;
        for(int j = 1; j<=i; j++){
            if(i%j == 0) cnt++;
        }
        if (cnt == 2) printf("%d ", i);
        else continue;
    }
    return 0;
}