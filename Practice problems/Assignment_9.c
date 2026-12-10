#include <stdio.h>
#define MAX 5

// Queue variables
int queue[MAX], front = -1, rear = -1;

// Stack variables
int stack[MAX], top = -1;

// Function to place order (Queue Enqueue + Stack Push)
void placeOrder(int orderId) {
    if (rear == MAX - 1) {
        printf("Order queue is full!\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = orderId;
    stack[++top] = orderId;
    printf("Order %d placed successfully.\n", orderId);
}

// Function to process order (Queue Dequeue)
void processOrder() {
    if (front == -1 || front > rear) {
        printf("No orders to process.\n");
        return;
    }
    printf("Order %d processed.\n", queue[front++]);
}

// Function to cancel last order (Stack Pop)
void cancelOrder() {
    if (top == -1) {
        printf("No order to cancel.\n");
        return;
    }
    printf("Order %d cancelled.\n", stack[top--]);
    rear--;
}

// Function to display pending orders
void displayOrders() {
    if (front == -1 || front > rear) {
        printf("No pending orders.\n");
        return;
    }
    printf("Pending Orders: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, orderId;

    do {
        printf("\n--- Online Food Ordering System ---\n");
        printf("1. Place Order\n");
        printf("2. Process Order\n");
        printf("3. Cancel Last Order\n");
        printf("4. Display Orders\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Order ID: ");
                scanf("%d", &orderId);
                placeOrder(orderId);
                break;

            case 2:
                processOrder();
                break;

            case 3:
                cancelOrder();
                break;

            case 4:
                displayOrders();
                break;

            case 5:
                printf("Exiting system.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}
