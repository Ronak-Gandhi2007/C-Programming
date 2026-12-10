#include <stdio.h>
void printNumbers(int *ptr, int n); // arr[] can be also used in place of *ptr
int main() {
    int a[5] = {1,2,3,4,5.6};
    printNumbers(a, 5);
    return 0;
}
void printNumbers(int *ptr, int n){
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", ptr[i]); //*(ptr+i) can also be used in place of ptr[i]
    }
    
}