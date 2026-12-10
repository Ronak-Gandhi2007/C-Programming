#include <stdio.h>

int main() {
    int aadhar[5];   
    for (int i = 0; i < 5; i++)
    {
        printf("Enter the aadhar value : "); 
        scanf("%d", (aadhar+i));
    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *(aadhar+i)); // you can write aadhar[i]
    }
    
    return 0;
}