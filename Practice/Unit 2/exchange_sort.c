#include<stdio.h>
int main(){
    int num;
    printf("Enter the elements : ");
    scanf("%d", &num);
    printf("Enter the elements : ");
    int arr[num];
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 0; i<num-1; i++){
        for(int j =i+1 ; j<num; j++){
            if(arr[j]<arr[i]){
                arr[i] = arr[i] + arr[j];
                arr[j] = arr[i] - arr[j];
                arr[i] = arr[i] - arr[j];
            }
        }
    }
    return 0;
}