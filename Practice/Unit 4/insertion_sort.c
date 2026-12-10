//Insertion Sort
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    if(num!=0) printf("Enter the elements : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 1; i<num; i++){
        int curr = arr[i];
        int prev = i-1;
        while(arr[prev]>curr){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev] = curr;
    }
    for(int i = 0; i<num; i++) printf("%d ", arr[i]);
    return 0;
}