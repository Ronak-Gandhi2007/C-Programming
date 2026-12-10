#include<stdio.h>

int main(){
    // Variable declarations
    int user_inp, num, i, cnt, num_1, num_2, num_rev, rev = 0, remainder, temp, a = 1;
    char cont;

    // Main loop to repeat program until user exits
    while (a == 1)
    {   
        // Displaying menu options to the user
        printf("1) To find the prime numbers from given n numbers \n");
        printf("2) To find the GCD of two numbers \n");
        printf("3) To find whether the number is palindrome \n");

        // Taking user's choice
        printf("Enter which program you want to execute (1-3) : ");
        scanf("%d", &user_inp);

        // Switch to choose the program based on user input
        switch (user_inp)
        {
        // ---------------- CASE 1: Prime numbers ----------------
        case 1:
            printf("Enter how many numbers you want to check : ");
            scanf("%d", &num);
            i = 1;  // Counter initialization for loop
            while (i <= num)
            {
                cnt = 0; // Counter to count factors of each number
                printf("Enter the number : ");
                scanf("%d", &num_1);

                // Checking how many numbers divide 'num_1'
                for (int j = 1; j <= num_1; j++)
                {
                    if (num_1 % j == 0)
                    {
                        cnt += 1; // Increment counter for each factor
                    }
                }

                // Prime number has exactly two factors — 1 and itself
                if (cnt == 2)
                {
                    printf("It is prime \n");
                }
                else{
                    printf("It is not prime \n");
                }
                i++;
            }
            break;

        // ---------------- CASE 2: GCD of two numbers ----------------
        case 2:
            printf("Enter the two numbers(Greater,Smaller) : ");
            scanf("%d %d", &num_1, &num_2);

            // Applying Euclidean Algorithm for GCD
            while (num_2 != 0) // Repeat until remainder becomes 0
            {   
                temp = num_2;          // Store smaller number
                num_2 = num_1 % num_2; // Replace smaller with remainder
                num_1 = temp;              // Assign previous smaller number to 'num_1'
            }

            // At the end, 'num_1' holds the GCD
            printf("The GCD of the two numbers is %d \n", num_1);
            break;

        // ---------------- CASE 3: Palindrome check ----------------
        case 3:
            printf("Enter the number : ");
            scanf("%d", &num_rev);
            temp = num_rev; // Store original number for later comparison
            rev = 0;        // Reset reversed number variable

            // Loop to reverse the number
            while (num_rev > 0) {
                remainder = num_rev % 10;       // Extract last digit
                rev = rev * 10 + remainder;     // Build reversed number
                num_rev /= 10;                  // Remove last digit
            }

            // Compare original and reversed numbers
            if (temp == rev) {
                printf("The number is a palindrome \n");
            }
            else {
                printf("The number is not a palindrome \n");
            }
            break;

        // ---------------- DEFAULT CASE ----------------
        default:
            printf("Invalid input, please enter from 1-3\n");
            break;
        }

        // ---------------- Asking user to continue or exit ----------------
        while (a == 1)
        {
            printf("Do you want to continue(Y/N) : ");
            scanf(" %c", &cont);  // Space before %c ignores newline from previous input

            if (cont == 'Y' || cont == 'y')
            {
                break; // Continue main loop
            }
            else if (cont == 'N' || cont == 'n')
            {
                a = 2; // Exit condition
                break;
            }
            else {
                printf("Invalid input \n");
                continue; // Re-ask if invalid input
            }
        }
    }

    // Exit message
    printf("Thank you for using the program\n");
    return 0;
}
