#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int info;
    struct Node* link;
} NODE;

NODE* getNode(int item) {
    NODE* temp = (NODE*)malloc(sizeof(NODE));
    if (temp == NULL) {
        printf("Memory full! Node not allocated.\n");
    } else {
        temp->info = item;
        temp->link = NULL;
    }
    return temp;
}

void display(NODE* first) {
    if (first == NULL) {
        printf("List is empty.\n");
        return;
    }
    NODE* cur = first;
    printf("Current List: ");
    while (cur != NULL) {
        printf("%d  ", cur->info);
        cur = cur->link;
    }

}

NODE* insertAtFront(NODE* first, int item) {
    NODE* temp = getNode(item);
    if (temp != NULL) {
        temp->link = first;
        first = temp;
    }
    return first;
}

NODE* insertAtRear(NODE* first, int item) {
    NODE* temp = getNode(item);
    if (temp == NULL) return first;

    if (first == NULL) return temp;

    NODE* cur = first;
    while (cur->link != NULL) {
        cur = cur->link;
    }
    cur->link = temp;
    return first;
}

NODE* insertAtPosition(NODE* first, int item, int pos) {
    if (pos < 1) {
        printf("Invalid position!\n");
        return first;
    }
    if (pos == 1) return insertAtFront(first, item);

    NODE* temp = getNode(item);
    if (temp == NULL) return first;

    NODE* cur = first;
    for (int i = 1; i < pos - 1 && cur != NULL; i++) {
        cur = cur->link;
    }

    if (cur == NULL) {
        printf("Position out of bounds!\n");
        free(temp);
        return first;
    }

    temp->link = cur->link;
    cur->link = temp;
    return first;
}

NODE* deleteAtFront(NODE* first) {
    if (first == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return NULL;
    }
    NODE* temp = first;
    first = first->link;
    printf("Deleted node with value: %d\n", temp->info);
    free(temp);
    return first;
}

NODE* deleteAtRear(NODE* first) {
    if (first == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return NULL;
    }
    if (first->link == NULL) {
        printf("Deleted node with value: %d\n", first->info);
        free(first);
        return NULL;
    }

    NODE* cur = first;
    NODE* prev = NULL;
    while (cur->link != NULL) {
        prev = cur;
        cur = cur->link;
    }
    prev->link = NULL;
    printf("Deleted node with value: %d\n", cur->info);
    free(cur);
    return first;
}

NODE* deleteAtPosition(NODE* first, int pos) {
    if (first == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return NULL;
    }
    if (pos < 1) {
        printf("Invalid position!\n");
        return first;
    }
    if (pos == 1) return deleteAtFront(first);

    NODE* cur = first;
    NODE* prev = NULL;
    for (int i = 1; i < pos && cur != NULL; i++) {
        prev = cur;
        cur = cur->link;
    }

    if (cur == NULL) {
        printf("Position out of bounds!\n");
        return first;
    }

    prev->link = cur->link;
    printf("Deleted node with value: %d\n", cur->info);
    free(cur);
    return first;
}

int main() {
    NODE* first = NULL;
    char choice;

    printf("create a linked list? (y/n): ");
    scanf(" %c", &choice);

    if (choice == 'y' || choice == 'Y') {
        int option, item, pos;


            printf("-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_");
            printf("OPERATION ON SINGLY LINKED LIST");
            printf("-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_\n");
            printf("1. Insert at Front\n");
            printf("2. Insert at Rear\n");
            printf("3. Insert at Any Position\n");
            printf("4. Delete at Front\n");
            printf("5. Delete at Rear\n");
            printf("6. Delete at Any Position\n");
            printf("7. Display List\n");
            printf("8. Exit\n");
            while (1) {
            printf("\nEnter your choice: ");
            scanf("%d", &option);

            switch (option) {
                case 1:
                    printf("Enter value to insert: ");
                    scanf("%d", &item);
                    first = insertAtFront(first, item);
                    break;
                case 2:
                    printf("Enter value to insert: ");
                    scanf("%d", &item);
                    first = insertAtRear(first, item);
                    break;
                case 3:
                    printf("Enter value to insert: ");
                    scanf("%d", &item);
                    printf("Enter position: ");
                    scanf("%d", &pos);
                    first = insertAtPosition(first, item, pos);
                    break;
                case 4:
                    first = deleteAtFront(first);
                    break;
                case 5:
                    first = deleteAtRear(first);
                    break;
                case 6:
                    printf("Enter position to delete: ");
                    scanf("%d", &pos);
                    first = deleteAtPosition(first, pos);
                    break;
                case 7:
                    display(first);
                    break;
                case 8:
                    printf("Exiting menu.\n");
                    goto end;
                default:
                    printf("Invalid option! Try again.\n");
            }
        }
    }

end:
    printf("End of program.\n");
    return 0;
}
