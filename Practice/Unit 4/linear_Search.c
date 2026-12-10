// Linear Search
#include<stdio.h>
void main(){
    int num, key, j = 0;
    printf("Enter the number of elements in the array : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements of the array : ");
    for (int  i = 0; i < num; i++) scanf("%d", &arr[i]);
    printf("Enter the key you want to search : ");
    scanf("%d", &key);
    for (j = 0; j < num; j++){
        if (arr[j] == key) break;
    }
    if (j == num) printf("Element not available in the array");
    else printf("Element found at %d index", j);
}