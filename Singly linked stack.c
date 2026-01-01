#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *top = NULL;

/* Push operation */
void push()
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &newnode->data);

    newnode->link = top;
    top = newnode;

    printf("%d inserted successfully\n", newnode->data);
}

/* Pop operation */
void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("\nSTACK UNDERFLOW\n");
        return;
    }

    temp = top;
    printf("%d is popped\n", temp->data);
    top = temp->link;
    free(temp);
}

/* Peek operation */
void peek()
{
    if (top == NULL)
    {
        printf("\nSTACK UNDERFLOW\n");
        return;
    }

    printf("Top element is %d\n", top->data);
}

/* Display stack */
void display()
{
    struct node *temp = top;

    if (top == NULL)
    {
        printf("\nNO ELEMENTS IN STACK\n");
        return;
    }

    printf("Elements in stack are:\n");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->link;
    }
    printf("\n");
}

/* Search element */
void search()
{
    struct node *temp = top;
    int key, found = 0;

    if (top == NULL)
    {
        printf("\nSTACK UNDERFLOW\n");
        return;
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("Element %d found\n", key);
            found = 1;
        }
        temp = temp->link;
    }

    if (!found)
        printf("Element not found\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n***** STACK USING LINKED LIST *****");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Search");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1: push(); break;
        case 2: pop(); break;
        case 3: peek(); break;
        case 4: display(); break;
        case 5: search(); break;
        case 6: printf("Exiting...\n"); break;
        default: printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}