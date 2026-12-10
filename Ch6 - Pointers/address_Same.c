#include <stdio.h>
//CALL BY VALUE ME DIFFERENT AAYEGI
void printaddress(int n);
int main(){
    int n;
    printf("%p \n", &n);
    printaddress(n);
    return 0;
}
void printaddress(int n){
    printf("%p \n", &n);
}
// Different addresses are printed because the 'n' in main function has a different address and the 'n' in the printaddress()function being a local variable has a different address