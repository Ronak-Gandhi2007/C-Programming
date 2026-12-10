//Binary Search
#include<stdio.h>
int main(){
    int num, key, low = 0, flag = 0;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num], high = num-1;
    if(num!=0) printf("Enter the elements : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    printf("Enter the value to be searched : ");
    scanf("%d", &key);
    while(high>=low){
        int mid = low + (high-low)/2;
        if (arr[mid] == key){
            printf("Element found at %d index", mid);
            flag = 1;
            break;
        }
        else{
            if (arr[mid]>key) high = mid-1;
            else low = mid+1;
        }
    }
    if(flag == 0) printf("Element not found in the array");
    return 0;
}