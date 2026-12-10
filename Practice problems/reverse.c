// #include<stdio.h>
// #include<math.h>
// int main() {
//     int num, cnt, temp, temp_2, rev, cnt_2, temp_3;
//     printf("Enter the number to be reversed : ");
//     scanf("%d", &num);
//     cnt = 0;
//     temp = num;
//     temp_2 = num;
//     temp_3 = num;
//     rev = 0;
//     while (temp>0)
//     {
//         cnt+=1;
//         temp/=10;
//     }
//     for (int i = 1; i <= cnt; i++){
//         cnt_2 = 0;
//         while (temp_2>0)
//         {
//             cnt_2+=1;
//             temp_2/=10;
//         }
//         rev += (temp_3%10) * pow(10,(cnt_2-1));
//         temp_3/=10;
//         temp_2 = temp_3;
//     }
//     printf("The reversed number is %d", rev);
//     return 0;   
// }
#include <stdio.h>

int main() {
    int num_rev, rev = 0, remainder, temp;
    printf("Enter the number to be reversed: ");
    scanf("%d", &num_rev);
    temp = num_rev;
    while (num_rev > 0) {
        remainder = num_rev % 10;          // get last digit
        rev = rev * 10 + remainder;    // append digit to reversed
        num_rev /= 10;                     // remove last digit
    }
    if (temp == rev) {
        printf("The number is a palindrome %d", rev);
    }
    else{
        printf("The number is not a palindrome, %d", rev);
    }
    return 0;
}