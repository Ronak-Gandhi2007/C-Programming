#include <stdio.h>
int main() {
    int year,i, week, str;
    printf("Enter the year : ");
    scanf("%d", &year);
    i = 1;
    week = 1;
    str = 0001;
    while (i<year)
    {
        if (str%4 == 0) {
            str++;
            week +=2;
            i++;
        }
        else if (str%400 == 0)
        {
            str++;
            week += 2;
            i++;
        }
        else {
            str += 1;
            week++;
            i++;
        }
        
    }
    if(week==1 || week%7==1) {
        printf("MONDAY");
    }
    if(week==2 || week%7==2) {
        printf("TUESDAY");
    }
    if(week==3 || week%7==3) {
        printf("WEDNESDAY");
    }
    if(week==4 || week%7==4) {
        printf("THURSDAY");
    }
    if(week==5 || week%7==5) {
        printf("FRIDAY");
    }
    if(week==6 || week%7==6) {
        printf("SATURDAY");
    }
    if(week==7 || week%7==7) {
        printf("SUNDAY");
    }
    //printf("%d", week);
    
}