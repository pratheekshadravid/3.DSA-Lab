#include <stdio.h>
#define MAX 5

int rear = -1, front = -1;
int queue[MAX];

void insert() {
    if (rear == MAX - 1) {
        printf("QUEUE OVERFLOW\n");
        return;
    }
    int item;
    printf("Enter the item: ");
    if (scanf("%d", &item) != 1) {
        printf("Invalid input!\n");
        while (getchar() != '\n'); // clear input buffer
        return;
    }

    rear++;
    queue[rear] = item;
    printf("Item %d inserted\n", queue[rear]);

    if (front == -1) {
        front = 0;
    }
}

void delete_item() {
    if (front == -1 || front > rear) {
        printf("QUEUE UNDERFLOW\n");
        return;
    }
    printf("Item %d deleted\n", queue[front]);
    front++;

    if (front > rear) {
        rear = -1;
        front = -1;
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements are: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice;
    printf("Queue Operations:\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");

    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid choice. Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                delete_item();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
