#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);
    int arr[num], unq_arr[num], top = 0;
    for(int i= 0; i<num; i++) scanf("%d", &arr[i]);
    for(int i = 0; i<num; i++){
        int flag = 0;
        for(int j = i+1; j<num; j++){
            if(arr[j] == arr[i]){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            unq_arr[top] = arr[i];
            top++;
        }
    }
    for(int i = 0; i<top; i++) printf("%d ", unq_arr[i]);
    printf("\n");
    printf("%d", top);
    return 0;
}
