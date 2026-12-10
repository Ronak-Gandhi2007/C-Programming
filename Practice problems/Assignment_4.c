#include<stdio.h>
int main(){
	char yn;                      // variable to store user's choice for continuation
	int row1, column1, row2, column2, ans;   // variables for matrix dimensions and operation choice
	
	do{
		// Menu for operations
		printf("1. Addition\n");
		printf("2. Multiplication\n");
		printf("Enter which matrix operation you want to perform : ");
		scanf("%d", &ans);
		// Input dimensions of both matrices
		printf("Enter the order of A matrix [RXC] :" );
		scanf("%d %d", &row1, &column1);
		printf("Enter the order of B matrix [RXC] :" );
		scanf("%d %d", &row2, &column2);
		
		// Declare matrices (using Variable Length Arrays)
		int A[row1][column1], B[row2][column2], mult[row1][column2];

		// Perform operation based on user's choice
		switch(ans){
			case 1:
				// ----- MATRIX ADDITION -----
				if(row1 == row2 && column1 == column2){   // Check if addition is possible
					int sum[row1][column1];              // Resultant sum matrix

					// Input elements of Matrix A
					printf("Enter the values of matrix A : ");
					for(int i = 0; i<row1; i++){
						for(int j = 0; j<column1; j++){
							scanf("%d", &A[i][j]);
						}
					}

					// Input elements of Matrix B and calculate sum simultaneously
					printf("Enter the values of matrix B : ");
					for(int i = 0; i<row2; i++){
						for(int j = 0; j<column2; j++){
							scanf("%d", &B[i][j]);
							sum[i][j] = A[i][j] + B[i][j];   // Element-wise addition
						}
					}

					// Display Matrix A
					printf("A Matrix : \n");
					for(int i = 0; i<row1; i++){
						for(int j = 0; j<column1; j++){
							printf("%d\t", A[i][j]);
						}
						printf("\n");
					}

					// Display Matrix B
					printf("B Matrix : \n");
					for(int i = 0; i<row2; i++){
						for(int j = 0; j<column2; j++){
							printf("%d\t", B[i][j]);
						}
						printf("\n");
					}

					// Display the Sum Matrix
					printf("The sum of the matrices is : \n");
					for(int i = 0; i<row2; i++){
						for(int j = 0; j<column2; j++){
							printf("%d\t", sum[i][j]);
						}
						printf("\n");
					}	
				}
				else 
					printf("Matrix addition is not possible\n");  // Condition not satisfied
				break;

			case 2:
				// ----- MATRIX MULTIPLICATION -----
				if(column1 == row2){    // Check if multiplication is possible
					
					// Input elements of Matrix A
					printf("Enter the values of matrix A : ");
					for(int i = 0; i<row1; i++){
						for(int j = 0; j<column1; j++){
							scanf("%d", &A[i][j]);
						}
					}

					// Input elements of Matrix B
					printf("Enter the values of matrix B : ");
					for(int i = 0; i<row2; i++){
						for(int j = 0; j<column2; j++){
							scanf("%d", &B[i][j]);
						}
					}

					// Display Matrix A
					printf("A Matrix : \n");
					for(int i = 0; i<row1; i++){
						for(int j = 0; j<column1; j++){
							printf("%d \t", A[i][j]);
						}
						printf("\n");
					}

					// Display Matrix B
					printf("B Matrix : \n");
					for(int i = 0; i<row2; i++){
						for(int j = 0; j<column2; j++){
							printf("%d \t", B[i][j]);
						}
						printf("\n");
					}

					// Perform and display multiplication
					printf("The multiplication of the two matrices is : \n");
					for(int i = 0; i<row1; i++){
						for(int j = 0; j<column2; j++){
							mult[i][j] = 0;  // Initialize element to 0
							for(int k = 0; k<row2; k++){
								mult[i][j] += A[i][k]*B[k][j];  // Matrix multiplication logic
							}
							printf("%d\t", mult[i][j]);
						}
						printf("\n");
					}
				}
				else 
					printf("Matrix multiplication is not possible\n");  // Invalid dimensions
				break;

			default: 
				printf("Please check your matrix dimensions\n");  // Invalid menu choice
		}

		// Ask user if they want to continue
		printf("Do you want to contine(Y/N) : ");
		scanf(" %c", &yn);

	} while (yn == 'y' || yn == 'Y');  // Repeat program if user chooses 'Y' or 'y'

	// End message
	printf("Thank for using the program");
	return 0;
}
