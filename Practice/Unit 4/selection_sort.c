// Selection sort program
#include<stdio.h>

int main(){
    int num;   // Variable to store number of elements in the array

    // Asking user for number of elements
    printf("Enter the number of elements : ");
    scanf("%d", &num);

    // Declaring array of size 'num'
    int arr[num];

    // If number of elements is not zero, ask user to enter elements
    if(num!=0) 
        printf("Enter the elements : ");

    // Reading elements into the array
    for(int i = 0; i<num; i++) 
        scanf("%d", &arr[i]);

    // Selection sort logic
    // Outer loop runs for each position in the array
    for (int i = 0; i < num-1; i++){
        int min_idx = i;  // Assume current index is minimum

        // Inner loop to find the minimum element in remaining array
        for (int j = i+1; j < num; j++){
            if(arr[j] < arr[min_idx]) 
                min_idx = j;   // Update index of minimum element
        }

        // Swap elements if a smaller element is found
        if (min_idx != i){
            // Swapping without using a temporary variable
            arr[i] = arr[i] + arr[min_idx];
            arr[min_idx] = arr[i] - arr[min_idx];
            arr[i] = arr[i] - arr[min_idx];
        }
    }

    // Printing the sorted array
    printf("The sorted array is : ");
    for(int i = 0; i<num; i++) 
        printf("%d ", arr[i]);

    return 0;   // End of program
}
