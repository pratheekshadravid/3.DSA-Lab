#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
}node;

node *first = NULL;


node* createNode(int value) {
    node *newNode = (node*)malloc(sizeof(node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}


void createList(int n) {
    int value;
    node *newNode, *temp;

    if (n <= 0) {
        printf("Invalid number of nodes \n");
        return;
    }

    for (int i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &value);
        newNode = createNode(value);

        if (first == NULL) {
            first = newNode;
            temp = first;
        } else {
            temp->next = newNode;
            newNode->prev = temp;
            temp = newNode;
        }
    }
    printf("List created.\n");
}

void insertLeft(int target, int value) {
    node *temp = first;
    node *newNode;

    if (first == NULL) {
        printf("List is empty. Cannot find the node %d.\n", target);
        return;
    }

    while (temp != NULL && temp->data != target) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Target value %d not found in the list.\n", target);
        return;
    }

    newNode = createNode(value);

    if (temp == first) {
        newNode->next = first;
        first->prev = newNode;
        first = newNode;
    }

    else {
        newNode->next = temp;
        newNode->prev = temp->prev;
        temp->prev->next = newNode;
        temp->prev = newNode;
    }

    printf("Inserted %d to the left of %d.\n", value, target);
}


void deleteByValue(int value) {
    node *temp = first;

    if (first == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }

    while (temp != NULL && temp->data != value) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found in the list.\n", value);
        return;
    }


    if (temp == first) {
        first = first->next;
        if (first != NULL) {
            first->prev = NULL;
        }
    }

    else {
        temp->prev->next = temp->next;
        if (temp->next != NULL) {
            temp->next->prev = temp->prev;
        }
    }

    free(temp);
    printf("Node with value %d deleted.\n", value);
}

void display() {
    node *temp = first;

    if (first == NULL) {
        printf("The list is empty.\n");
        return;
    }

    printf("Doubly Linked List:  ");
    while (temp != NULL) {
        printf("%d  ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, n, value, target;


        printf("\nDoubly Linked List Operations \n");
        printf("1. Create List\n");
        printf("2. Insert Node to the Left of a Given Node\n");
        printf("3. Delete Node by Value\n");
        printf("4. Display List\n");
        printf("5. Exit\n");
        while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (first != NULL) {
                    printf("List already exists!\n");
                } else {
                    printf("Enter the number of nodes: ");
                    scanf("%d", &n);
                    createList(n);
                }
                break;

            case 2:
                printf("Enter the value of the node for reference : ");
                scanf("%d", &target);
                printf("Enter the new value to insert: ");
                scanf("%d", &value);
                insertLeft(target, value);
                break;

            case 3:
                printf("Enter the value to delete: ");
                scanf("%d", &value);
                deleteByValue(value);
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program.\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
