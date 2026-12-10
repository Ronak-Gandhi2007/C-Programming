// 4444444
// 4333334
// 4322234
// 4321234              ***** question
// 4322234
// 4333334
// 4444444
#include <stdio.h>
int min(int a, int b){
    if (a>b) return b;
    else return a;
}
int main() {
    int n;
    printf("Enter the number of lines : ");
    scanf("%d", &n);
    for (int i = 1; i <= 2*n-1; i++){
        for (int j = 1; j <= 2*n-1; j++){
            int a = i;
            if (i>n) a = 2*n - i;
            int b = j;
            if (j>n) b = 2*n - j;
            printf("%d", n+1-min(a,b));
        }
        printf("\n");
    }
    return 0;
}