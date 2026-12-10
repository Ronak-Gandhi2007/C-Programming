// Summation of a set of numbers
#include <stdio.h>
void main() {
    int num, sum = 0;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i = 0; i<num; i++){
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("The sum of elements of the array is : %d", sum);
}