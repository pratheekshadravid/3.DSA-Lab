#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *left;
    struct node *right;
} node;

node* getnode(int item)
{
    node* temp = (node*)malloc(sizeof(node));
    if (temp == NULL)
    {
        printf("Memory not allocated\n");
        return NULL;
    }
    else
    {
        temp->data = item;
        temp->left = temp->right = NULL;
        return temp;
    }
}

node* insert(node* root, int item)
{
    if (root == NULL)
    {
        return getnode(item);
    }
    if (item < root->data)
    {
        root->left = insert(root->left, item);
    }
    else if (item > root->data)
    {
        root->right = insert(root->right, item);
    }
    else
    {
        printf("Duplicate value ignored\n");
    }
    return root;
}

void inorder(node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d  ", root->data);
        inorder(root->right);
    }
}

void preorder(node* root)
{
    if (root != NULL)
    {
        printf("%d  ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(node* root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d  ", root->data);
    }
}

void freeTree(node* root)
{
    if (root != NULL)
    {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}

int main()
{
    node* root = NULL;
    int choice, value;
    printf("\n1. Insert\n2. In-order Traversal\n3. Pre-order Traversal\n4. Post-order Traversal\n5. Exit\n");

    while (1)
    {
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;
            case 2:
                if (root == NULL)
                {
                    printf("Empty tree!!\n");
                }
                else
                {
                    printf("In-order: ");
                    inorder(root);
                    printf("\n");
                }
                break;
            case 3:
                if (root == NULL)
                {
                    printf("Empty tree!!\n");
                }
                else
                {
                    printf("Pre-order: ");
                    preorder(root);
                    printf("\n");
                }
                break;
            case 4:
                if (root == NULL)
                {
                    printf("Empty tree!!\n");
                }
                else
                {
                    printf("Post-order: ");
                    postorder(root);
                    printf("\n");
                }
                break;
            case 5:
                freeTree(root);
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
