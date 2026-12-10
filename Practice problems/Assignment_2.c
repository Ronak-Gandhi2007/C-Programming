#include <stdio.h>
int main() {
    // Variable declarations
    int user_inp, num, a = 0, b = 1, c, fact, prd, loop = 1; // Integers used for logic and loops
    char cont; // Character variable to store user's choice for continuation

    // The main program loop — continues until the user decides to stop
    while (loop == 1) {

        // Ask user which operation to perform
        printf("Enter which operation you want to perform (1 for Fibonacci, 2 for Factorial): ");
        scanf("%d", &user_inp);

        // Use switch-case to choose between Fibonacci and Factorial
        switch (user_inp) {

        // ---------------------- FIBONACCI SERIES ----------------------
        case 1:
            printf("Enter how many numbers of the series you want to print: ");
            scanf("%d", &num);

            // Print the first number of the series
            printf("%d ", a);

            // Generate and print remaining numbers
            for (int i = 1; i < num; i++) {
                printf("%d ", b); // Print the current Fibonacci number
                c = a;            // Temporarily store previous value
                a = b;            // Move to next position
                b = a + c;        // Calculate the next Fibonacci number
            }
            break;

        // ---------------------- FACTORIAL CALCULATION ----------------------
        case 2:
            prd = 1; // Initialize product to 1 (since factorial multiplies numbers)

            printf("Enter the number for which you want to calculate the factorial: ");
            scanf("%d", &fact);

            // Multiply all numbers from fact down to 1
            for (int j = fact; j >= 1; j--) {
                prd *= j;
            }

            // Display the result
            printf("The factorial of the given number is %d", prd);
            break;

        // ---------------------- INVALID CHOICE ----------------------
        default:
            printf("Invalid choice! Please enter 1 or 2.");
            break;
        }

        // Ask user if they want to perform another operation
        printf("\n");
        printf("Do you want to continue (Y/N): ");
        scanf(" %c", &cont); // The space before %c ignores any leftover newline character

        // Continue or break based on user input
        if (cont == 'Y' || cont == 'y') {
            continue;
        } else {
            printf("\n");
            break;
        }
    }

    // End message
    printf("Thank you for using the program\n");
    return 0;
}