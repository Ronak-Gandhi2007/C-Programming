// #include <stdio.h>
// #include <math.h>

// int main() {
//     int num, count = 0, arm = 0, temp, temp_2;

//     printf("Enter the number : ");
//     scanf("%d", &num);

//     temp = num;
//     temp_2 = num;

//     // Count number of digits
//     while (temp > 0) {
//         temp /= 10;
//         count++;
//     }

//     // Calculate Armstrong sum
//     while (temp_2 > 0) {
//         int digit = temp_2 % 10;
//         arm += pow(digit, count);  // use 'count' not 3
//         temp_2 /= 10;
//     }

//     // Check Armstrong condition
//     if (arm == num) {
//         printf("%d is an Armstrong number\n", num);
//     } else {
//         printf("%d is NOT an Armstrong number\n", num);
//     }

//     return 0;
// }

// // #include <stdio.h>
// // int main(){
// //     for (int i = 1; i <5; i++)
// //     {
// //         for (int j = 1; j < 2; j++)
// //         {
// //             printf("4");
// //         }
        

// //     }
    
// // }

// // #include<stdio.h>
// // int main(){
// //     char g[] = "RONAK";
// //     printf("%c", g*4);
// //     return 0;
// // }

// #include<stdio.h>
// int main(){
//     int a =4;
//     printf(" RON\n");
//     printf("RONAK");
//     printf("%d", 4);
//     return 0;
// }
#include <stdio.h>
// int printhello(){
//     printf("HELLO WORLD");
//     return 2;
// }
// struct info{
//     char name[100];
// };
// int main() {
//     struct info name1;
//     scanf("%s", name1.name);
//     printf("%s", name1.name);
//     return 0;
// }
// int main(){
//     int a = 1;
//     char b = (char)a;
//     printf("%c",b);
//     return 0;
// }
// #include <stdio.h>

int main() {
    int a = 5;
    int *x = &a;

    // printf("x  = %p\n", (void*)x);
    printf("&x = %p\n", (void*)&x);

    return 0;
}
