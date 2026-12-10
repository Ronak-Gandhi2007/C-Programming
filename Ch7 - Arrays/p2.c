// Write a function to count the number of odd numbers in an array (using functions)
#include <stdio.h>
int oddcounter(int arr[], int n);
int main() {
    int num;
    printf("Enter the number of elements you want to input : ");
    scanf("%d", &num);
    printf("Enter the elements : ");
    int arr[num];
    for (int i = 0; i < num; i++){
        scanf("%d", &arr[i]);
    }
    printf("There are %d odd numbers",oddcounter(arr, num));
    return 0;
}
int oddcounter(int arr[], int n){
    int cnt = 0;
    for (int i = 0; i < n; i++){
        if (arr[i]%2 != 0){
            cnt++;
        }
    }
    return cnt;
}