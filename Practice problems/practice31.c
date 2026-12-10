//Write a function to find square root of a number;

#include <stdio.h>
int root(int num);
int main(int argc, char const *argv[])
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    if (root(num) == 0) {
        printf("%d is not a perfect square", num);
    }
    else {    
        printf("The square root of %d is %d", num, root(num));
    }
    return 0;
}

int root(int num){
    for(int i = 0; i<=num; i++) {
        if(num == i*i) {
            return i;
        }
        else {
            continue;
        }
    }
    return 0;
}