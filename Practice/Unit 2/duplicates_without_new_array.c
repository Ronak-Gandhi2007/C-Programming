#include<stdio.h>
int main(){
    int num, top = 0;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements in ordered form : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 0; i<num; i++){
        if(arr[i] != arr[i+1]){
            arr[top] = arr[top] + arr[i];
            arr[i] = arr[top] - arr[i];
            arr[top] = arr[top] - arr[i];
            top++;
        }
    }
    for(int i = 0; i <top; i++) printf("%d ", arr[i]);
    return 0;
}