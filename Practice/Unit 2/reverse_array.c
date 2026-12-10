#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 0; i<(num/2); i++){
        arr[i] = arr[i] + arr[num-i-1];
        arr[num-i-1] = arr[i] - arr[num-i-1];
        arr[i] = arr[i] - arr[num-i-1];
    }
    for(int i = 0; i<num; i++) printf("%d ", arr[i]);
    return 0;
}