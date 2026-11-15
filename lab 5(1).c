
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node* next;
} Node;
Node* createNode(int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}
void insert(Node** headRef, int val) {
    Node* newNode = createNode(val);
    if (*headRef == NULL) {
        *headRef = newNode;
        return;
    }
    Node* temp = *headRef;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        printf("%d  ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
void sortList(Node* head) {
    if (head == NULL || head->next == NULL) return;
    int swapped;
    Node* ptr1;
    Node* lptr = NULL;

    do {
        swapped = 0;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                int temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}
void reverseList(Node** headRef) {
    Node* prev = NULL;
    Node* current = *headRef;
    Node* next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *headRef = prev;
}
Node* concatenate(Node* head1, Node* head2) {
    if (head1 == NULL) return head2;
    if (head2 == NULL) return head1;

    Node* temp = head1;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = head2;
    return head1;
}
int main() {
    printf("Advanced Linked List Operations:\n");
    Node *head1 = NULL, *head2 = NULL;

    insert(&head1, 40);
    insert(&head1, 10);
    insert(&head1, 30);
    insert(&head1, 20);
    printf("\nOriginal List 1: ");
    display(head1);
    sortList(head1);
    printf("\nAfter Sorting List 1: ");
    display(head1);
    reverseList(&head1);
    printf("\nAfter Reversing List 1: ");
    display(head1);
    insert(&head2, 50);
    insert(&head2, 60);
    printf("\nList 2: ");
    display(head2);
    head1 = concatenate(head1, head2);
    printf("\nAfter Concatenation (List 1 + List 2): ");
    display(head1);

    return 0;
}
