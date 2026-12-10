#include<stdio.h>
int main(){
    int a,b, top = 0;
    printf("Enter the number of elments in both sets : ");
    scanf("%d%d", &a, &b);
    int arr1[a], arr2[b], arr3[a+b];
    printf("Enter elements of first set : ");
    for(int i = 0; i<a; i++) {
        scanf("%d", &arr1[i]);
        arr3[top] = arr1[i];
        top++;
    }
    printf("Enter elements of second set : ");
    for(int i = 0; i<b; i++) scanf("%d", &arr2[i]);

    for(int i = 0; i<b; i++){
        int ispresent = 0;
        for(int j = 0; j<a; j++){
            if(arr1[j] == arr2[i]){
                ispresent = 1;
                break;
            }
        }
        if(ispresent == 0) {
            arr3[top] = arr2[i];
            top++;
        }
    }
    for(int i = 0; i<top; i++) printf("%d ", arr3[i]);
    return 0;
}