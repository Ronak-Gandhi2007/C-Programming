// Array order reversal 
#include<stdio.h>
int main(){
    int num;
    printf("Enter the number of elements you want to enter : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for (int i = 0; i < num; i++) scanf("%d", &arr[i]);
    for (int i = 0; i < num/2; i++)
    {
        arr[i] = arr[i] + arr[num-1-i];
        arr[num-1-i] = arr[i] - arr[num-1-i];
        arr[i] = arr[i] - arr[num-1-i];
    }
    for(int i = 0; i<num; i++) printf("%d ", arr[i]);
    return 0;
}