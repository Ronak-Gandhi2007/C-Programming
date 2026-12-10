// Finding maximum number in a set  
#include <stdio.h>
int main() {
    int num;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    int max = arr[0];
    for (int i = 1; i < num; i++){
        if (arr[i]>max) max = arr[i];
    }
    printf("The maximum element in the array is %d", max);
    return 0;
}