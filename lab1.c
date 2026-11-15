a#include<stdio.h>
#define MAX 5
int top=-1;
int stack[MAX];
void push()
{
    int item;
    if(top==MAX-1)
    {
        printf("Stack overflowing");
    }
    else
    {
     printf("Enter the item to push:");
     scanf("%d",&item);
     top++;
     stack[top]=item;
     printf("%d is pushed into stack",stack[top]);
    }
}
void pop()
{
    if(top==-1)
    {
        printf("Stack under flow");
    }
    else
    {
        printf("%d is poped out of stack",stack[top]);
        top--;
    }
}
void display()
{
    if(top==-1)
    {
        printf("Stack empty!!");
    }
    else
    {
        printf("Stack Elements:");
        for(int i=top;i>=0;i--)
        {
            printf("\n%d \t",stack[i]);
        }
    }
}

int main()
{
    int choice;
    printf("Stack operation:\n");
    printf("1.PUSH\n2.POP\n3.DISPLAY\n4.EXIT\n");
    while(choice!=4)
    {
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting...");
                break;
            default:
                printf("invalid choice");

        }
    }
  return 0;

}
