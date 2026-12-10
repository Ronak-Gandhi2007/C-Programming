#include <stdio.h>

int main() {
    int num, key, flag = 0;                     // num = size of array, key = element to search, flag = found indicator

    printf("Enter the number of elements you want to insert : ");
    scanf("%d", &num);

    int arr[num];                               // array declaration with variable size

    printf("Enter the elements of the array : ");
    for (int i = 0; i < num; i++){              // input elements
        scanf("%d", &arr[i]);
    }

    printf("Enter the element you want to search for : ");
    scanf("%d", &key);

    // Linear Search
    for (int i = 0; i < num; i++){
        if (key == arr[i]){                     // check if element matches the key
            printf("Element found at %d index", i);
            flag = 1;                           // mark as found
            break;                              // exit loop
        }
    }

    if (flag == 0){                              // if element was never found
        printf("Element not available");
    }

    return 0;
}
