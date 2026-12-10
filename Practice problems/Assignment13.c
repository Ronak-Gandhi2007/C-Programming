#include <stdio.h>      // For input and output functions
#include <string.h>     // For string functions like strcmp, strcpy

#define SIZE 1000       // Maximum size for each order ID string
#define MAX 10000       // Maximum number of orders in queue

int main() {

    int num;                // Number of commands to process
    int rear = -1;          // Rear index of the queue
    int front = 0;          // Front index of the queue

    // Queue to store order IDs (each order ID is a string)
    char queue[MAX][SIZE];

    // Read number of operations
    scanf("%d", &num);

    // Loop to process each command
    for(int i = 0; i < num; i++){

        char command[20];   // Stores the command (ENQUEUE, DEQUEUE, etc.)
        scanf("%s", command);

        // ENQUEUE operation: Add an order to the queue
        if(strcmp(command, "ENQUEUE") == 0){
            char ordID[SIZE];      // Store order ID
            scanf("%s", ordID);    // Read order ID
            strcpy(queue[++rear], ordID); // Insert order at rear
        }

        // DEQUEUE operation: Remove and process an order
        else if(strcmp(command, "DEQUEUE") == 0){
            // Check if queue is empty
            if(front - rear == 1 || front == -1){
                printf("No orders to process\n");
            }
            else{
                // Print and remove the front order
                printf("%s\n", queue[front]);
                front++;
            }
        }

        // STATUS operation: Show current order at front
        else if(strcmp(command, "STATUS") == 0){
            // Check if queue is empty
            if(front - rear == 1 || front == -1){
                printf("No pending orders\n");
            }
            else{
                // Display the order at front without removing it
                printf("%s\n", queue[front]);
            }
        }

        // DISPLAY operation: Show all pending orders
        else if(strcmp(command, "DISPLAY") == 0){
            // Check if queue is empty
            if(front - rear == 1 || front == -1)
                printf("No pending orders\n");

            // Display all elements from front to rear
            for(int i = front; i <= rear; i++){
                printf("%s ", queue[i]);
            }
            printf("\n");
        }
    }
    return 0;   // End of program
}
