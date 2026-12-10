// Union of two sets
#include<stdio.h>
void main(){
    int a, b;
    printf("Enter the size of the two set : ");
    scanf("%d %d", &a, &b);
    int A[a], B[b], C[a+b], idx = 0;
    printf("Enter the elements of first set : ");
    for(int i = 0; i<a; i++) {
        scanf("%d", &A[i]);
        C[idx] = A[i];
        idx++;
    }
    printf("Enter the elements of second set : ");
    for(int i = 0; i<b; i++) scanf("%d", &B[i]);
    for (int i = 0; i < b; i++){
        int cnt = 0;
        for (int j = 0; j < a; j++){
            if (B[i] == A[j]) cnt++;
        }
        if(cnt==0){
            C[idx] = B[i];
            idx++;
        }
    }
    for (int i = 0; i<idx; i++) printf("%d ", C[i]);
}