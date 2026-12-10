#include<stdio.h>
int main(){
    int num, sum = 0;
    printf("Enter the number of elements of the array : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i = 0; i<num; i++){
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("The summation of the elements of the array is : %d", sum);
    return 0;
}