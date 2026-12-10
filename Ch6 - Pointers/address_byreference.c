#include <stdio.h>
//CALL BY REFERENCE ME SAME AAYEGI
void printaddress(int *n);
int main(){
    int n;
    printf("%p \n", &n);
    printaddress(&n);
    return 0;
}
void printaddress(int *n){
    printf("%p \n", n);
}
// Same addresses are printed because the 'n' in main function has same address and the 'n' in the printaddress()function being a pointer variable has the same address