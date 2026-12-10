#include<stdio.h>
int main(){
    int num, j = 0;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num], tmp[100];
    printf("Enter the elements in ordered form : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 0; i<num; i++){
        if (arr[i] != arr[i+1]){
            tmp[j] = arr[i];
            j++;
        }
    }
    for(int i = 0; i<j; i++) printf("%d ", tmp[i]);
    return 0;
}