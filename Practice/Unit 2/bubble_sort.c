#include<stdio.h>
#include<stdbool.h>
int main(){
    int num, isbool = false;
    printf("Enter the number of elements : ");
    scanf("%d", &num);
    int arr[num];
    printf("Enter the elements : ");
    for(int i = 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 0; i<num-1; i++){
        for(int j = 0; j<num-1-i; j++){
            if (arr[j] > arr[j+1]){
                arr[j] = arr[j] + arr[j+1];
                arr[j+1] = arr[j] - arr[j+1];
                arr[j] = arr[j] - arr[j+1];
                isbool = true;
            }
        }
        if (!isbool) break;;
    }
    for(int i = 0; i<num; i++) printf("%d ", arr[i]);
    return 0;
}
