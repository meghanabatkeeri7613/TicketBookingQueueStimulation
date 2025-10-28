#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 5  // maximum queue size

// Structure for customer
struct Customer {
    char name[50];
    int tickets;
};

// Queue variables
struct Customer queue[MAX];
int front = -1, rear = -1;

// Function to check if queue is full
int isFull() {
    return rear == MAX - 1;
}

// Function to check if queue is empty
int isEmpty() {
    return front == -1 || front > rear;
}

// Function to add a customer to the queue
void enqueue() {
    if (isFull()) {
        printf("\nQueue is full! Cannot add more customers.\n");
        return;
    }
    struct Customer c;
    printf("\nEnter customer name: ");
    scanf("%s", c.name);
    printf("Enter number of tickets: ");
    scanf("%d", &c.tickets);

    if (front == -1)
        front = 0;
    rear++;
    queue[rear] = c;
    printf("Customer %s added to the queue.\n", c.name);
}

// Function to remove a customer from the queue
void dequeue() {
    if (isEmpty()) {
        printf("\nQueue is empty! No customers to serve.\n");
        return;
    }
    printf("\nCustomer %s served successfully! Tickets booked: %d\n",
           queue[front].name, queue[front].tickets);
    front++;
}

// Function to display all customers in queue
void displayQueue() {
    if (isEmpty()) {
        printf("\nQueue is empty!\n");
        return;
    }
    printf("\nCustomers in queue:\n");
    for (int i = front; i <= rear; i++) {
        printf("%d. %s - %d tickets\n", i - front + 1, queue[i].name, queue[i].tickets);
    }
}

// Main function
int main() {
    int choice;
    printf("=== Ticket Booking System ===\n");

    while (1) {
        printf("\n1. Add Customer (Enqueue)");
        printf("\n2. Serve Customer (Dequeue)");
        printf("\n3. Display Queue");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                displayQueue();
                break;
            case 4:
                printf("\nExiting... Thank you!\n");
                exit(0);
            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }
    return 0;
}

