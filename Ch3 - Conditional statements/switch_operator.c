#include <stdio.h>

int main(int argc, char const *argv[])
{
    int day;
    printf("Enter a day(1-7) : ");
    scanf("%d", &day);
// CASES CAN BE IN ANY ORDER
// NESTED SWITCH (SWITCH INSIDE SWITCH) ARE ALLOWED
    switch (day) {
        case 1 : printf("It is monday \n");
                break; // IF BREAK IS NOT WRITTEN ALL THE SWTICHES/CASES WILL BE EXECUTED
        case 2 : printf("It is tuesday \n");
                break;
        case 3 : printf("It is wednesday \n");
                break;
        case 4 : printf("It is thursday \n");
                break;
        case 5 : printf("It is friday \n");
                break;
        case 6 : printf("It is saturday \n");
                break;
        case 7 : printf("It is sunday \n");
                break;
        default : printf("It is not a valid day");
                break;
    }
    return 0;
}
