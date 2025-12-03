#include <stdio.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

// Function prototypes
int isEmpty();
int isFull();
void enqueue(int x);
void dequeue();
void display();

// Check if queue is empty
int isEmpty() {
    return (front == -1);
}

// Check if queue is full
int isFull() {
    return (rear == MAX - 1);
}

// Enqueue operation
void enqueue(int x) {
    if (isFull()) {
        printf("Queue is full!\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear++;
    }

    queue[rear] = x;
    printf("Inserted %d\n", x);
}

// Dequeue operation (with priority for element 10)
void dequeue() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }

    int pos = -1;

    // search for 10 in queue
    for (int i = front; i <= rear; i++) {
        if (queue[i] == 10) {
            pos = i;
            break;
        }
    }

    // If 10 found remove it
    if (pos != -1) {
        printf("Dequeued (priority 10): %d\n",
               queue[pos]);

        // Shift elements to fill the gap
        for (int i = pos; i < rear; i++) {
            queue[i] = queue[i + 1];
        }

        rear--;

        // If the queue becomes empty after dequeue
        if (rear < front) {
            front = rear = -1;
        }
        return;
    }

    // Normal dequeue (FIFO - First-In, First-Out)
    printf("Dequeued: %d\n", queue[front]);
    front++;

    // If the queue becomes empty after dequeue
    if (front > rear) {
        front = rear = -1;
    }
}

// Display queue
void display() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Queue: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n== Choose betwween 1 to 4 ==\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        scanf("%d", &choice); // <-- this takes user input

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value); // <-- this takes user input
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
