//Bubble sort
#include<stdio.h>
#include<stdbool.h>
void swap(int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
int main(){
    int num;
    bool isSwap = false;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for (int i = 0; i < num-1; i++){
        for (int j = 0; j < num-1-i; j++){
            if(arr[j]>arr[j+1]) {
                swap(&arr[j], &arr[j+1]);
                isSwap = true;
            }
        }
        if(isSwap == false) break;
    }   
    printf("The sorted array is : ");
    for(int i = 0; i<num; i++) printf("%d ", arr[i]);
    return 0;
}