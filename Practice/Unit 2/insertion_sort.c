#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i=0; i<num; i++)scanf("%d", &arr[i]);
    for(int i = 1; i<num; i++){
        int curr = arr[i];
        int prev = i-1;
        while(prev>=0 && arr[prev]>curr){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;
    }
    for(int i = 0; i<num; i++) printf("%d ", arr[i]);
    return 0;
}