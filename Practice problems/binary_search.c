#include <stdio.h>
int main() {
    int num, find, beg = 0;                 // num = size, find = element to search, beg = starting index
    printf("Enter the number of elements : ");
    scanf("%d", &num);

    int arr[num], end = num-1, mid;        // arr stores elements, end = last index, mid = middle index
    printf("Enter the elements of the array : ");
    
    for (int i = 0; i < num; i++)           // input array elements
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element you want to search for : ");
    scanf("%d", &find);

    // Binary search loop (using for loop structure)
    for (int i = 0; i < num; i++)
    {
        mid = (beg + end) / 2;             // calculate middle index

        if (arr[mid] == find) {            // check if mid element is the target
            printf("Element found at %d index", mid);
            break;                         // exit loop if found
        }
        else {
            if (find < arr[mid]) {         // search in LEFT half
                end = mid - 1;
            }
            else {                         // search in RIGHT half
                beg = mid + 1;
            }
        }

        if (i == num - 1)                  // if loop ends and element not found
        {
            printf("Element not available in the array");
        }
    }

    return 0;
}
