#include<stdio.h>
int main(){
    int num;
    printf("Enter the number : ");
    scanf("%d", &num);
    for(int i = 2; i<=num; i++){
        if(num%i == 0){
            int cnt = 0;
            for(int j = 1; j<=i; j++){
                if(i%j == 0) cnt++;
            }
            if (cnt == 2) printf("%d ", i);
        }
        else continue;
    }
    return 0;
}