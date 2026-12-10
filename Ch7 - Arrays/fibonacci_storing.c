// Write a program to store the first n fibonacci numbers
#include <stdio.h>
int fibonacci(int num);
int main() {
    int num;
    printf("Enter the number of elements of the fibonacci series : ");
    scanf("%d", &num);
    int arr[num];
    for (int i = 0; i < num; i++){
        arr[i] = fibonacci(i+1);
    }
    for (int i = 0; i < num; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
int fibonacci(int num){
    if (num==1) return 0;
    else if (num == 2) return 1;
    else return fibonacci(num-1) + fibonacci(num-2);
}