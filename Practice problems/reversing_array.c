#include <stdio.h>
void reverse(int arr[], int n);
int main() {
    int num;
    printf("Enter the number of elements of array : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements of the arrary : ");
    for (int i = 0; i < num; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("The reveresed array is : ");
    reverse(arr, num);
    for (int i = 0; i < num; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
void reverse(int arr[], int n){ // CALL BY REFERENCE
    for (int i = 0; i<n/2; i++){
        arr[i] = arr[i] + arr[n-1-i];
        arr[n-1-i] = arr[i] - arr[n-1-i];
        arr[i] = arr[i] - arr[n-1-i];
    }
}