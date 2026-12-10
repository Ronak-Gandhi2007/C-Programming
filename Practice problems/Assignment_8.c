#include <stdio.h>
int main() {
    int num;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for (int  i = 0; i < num; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < num-1; i++)
    {
        int min_idx = i;
        for (int j = i+1; j < num; j++)
        {
            if (arr[min_idx] > arr[j]) min_idx = j;
        }
        arr[i] = arr[i] + arr[min_idx];
        arr[min_idx] = arr[i] - arr[min_idx];
        arr[i] = arr[i] - arr[min_idx];
    }
    printf("The sorted array is : ");
    for (int i = 0; i < num; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}