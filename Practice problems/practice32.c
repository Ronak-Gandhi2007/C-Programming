// Write a function to print "Hot" or "Cold" depending on the temperature user enters

#include <stdio.h>
int tempt();
int main(int argc, char const *argv[])
{
    int temp;
    printf("Enter the temperature : ");
    scanf("%d", &temp);
    tempt(temp);
    return 0;
}

int tempt(int temp) {
    if(temp <=20) {
        printf("COLD");
    }
    else if (temp >= 21) {
        printf("HOT");
    }
    else {
        printf("Invalid temperature");
    }
}