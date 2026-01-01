#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *head = NULL;

/* Enqueue operation */
void enqueue()
{
    struct node *temp = head, *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNO SPACE AVAILABLE\n");
        return;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &newnode->data);
    newnode->link = NULL;

    if (head == NULL)
        head = newnode;
    else
    {
        while (temp->link != NULL)
            temp = temp->link;
        temp->link = newnode;
    }

    printf("%d element inserted successfully\n", newnode->data);
}

/* Dequeue operation */
void dequeue()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("\nQUEUE EMPTY\n");
        return;
    }

    temp = head;
    printf("%d is deleted\n", temp->data);
    head = temp->link;
    free(temp);
}

/* Display queue */
void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("\nNO ELEMENTS IN QUEUE\n");
        return;
    }

    printf("Elements in queue are:\n");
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
    struct node *temp = head;
    int key, pos = 1, found = 0;

    if (head == NULL)
    {
        printf("\nQUEUE EMPTY\n");
        return;
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("Element %d found at position %d\n", key, pos);
            found = 1;
        }
        temp = temp->link;
        pos++;
    }

    if (!found)
        printf("Element not found\n");
}

int main()
{
    int choice;

    do
    {
        printf("\n***** QUEUE USING LINKED LIST *****");
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Search");
        printf("\n5. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: enqueue(); break;
        case 2: dequeue(); break;
        case 3: display(); break;
        case 4: search(); break;
        case 5: printf("Exiting...\n"); break;
        default: printf("Invalid choice\n");
        }
    } while (choice != 5);

    return 0;
}