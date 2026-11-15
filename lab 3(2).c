
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int item;

    if ((rear + 1) % MAX == front)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        printf("Enter the element: ");
        scanf("%d", &item);

        if (front == -1)
            front = 0;

        rear = (rear + 1) % MAX;
        queue[rear] = item;

        printf("Element %d inserted \n",queue[rear]);
    }
}

void Delete()
{
    if (front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % MAX;
        }
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements are:\n");

        i = front;

        while (1)
        {
            printf("%d ", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }

        printf("\n");
    }
}
int main(){
printf("Queue Operation:\n");
printf("1.Insert\n2.Delete\n3.Display\n4.Exit");
int choice;
while(1)
    {
        printf("\nEnter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                insert();
            break;
            case 2:
                Delete();
            break;
            case 3:
                display();
            break;
            case 4:
                return 0;
            default:
                printf("Invalid choice");

        }
    }
    return 0;
}
