#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *head = NULL;

/* Insert at beginning */
void insertFirst()
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("Enter the value to insert at front: ");
    scanf("%d", &newnode->data);

    newnode->link = head;
    head = newnode;

    printf("Element inserted: %d\n", newnode->data);
}

/* Insert at end */
void insertLast()
{
    struct node *temp = head, *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("Enter the value to insert at last: ");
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

    printf("Element inserted: %d\n", newnode->data);
}

/* Insert after a given key */
void insertLocation()
{
    int key;
    struct node *temp = head, *newnode;

    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("\nNo space available\n");
        return;
    }

    printf("Enter the key after which to insert: ");
    scanf("%d", &key);

    while (temp != NULL && temp->data != key)
        temp = temp->link;

    if (temp == NULL)
    {
        printf("\nValue not found\n");
        return;
    }

    printf("Enter the value to insert: ");
    scanf("%d", &newnode->data);

    newnode->link = temp->link;
    temp->link = newnode;

    printf("Element inserted: %d\n", newnode->data);
}

/* Delete first node */
void deleteFirst()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    temp = head;
    head = head->link;

    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

/* Delete last node */
void deleteLast()
{
    struct node *temp = head, *prev = NULL;

    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    if (head->link == NULL)
    {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    while (temp->link != NULL)
    {
        prev = temp;
        temp = temp->link;
    }

    prev->link = NULL;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

/* Delete by key */
void deleteLocation()
{
    int key;
    struct node *temp = head, *prev = NULL;

    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    printf("Enter the value to delete: ");
    scanf("%d", &key);

    if (head->data == key)
    {
        temp = head;
        head = head->link;
        printf("Deleted element: %d\n", temp->data);
        free(temp);
        return;
    }

    while (temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->link;
    }

    if (temp == NULL)
    {
        printf("\nValue not found\n");
        return;
    }

    prev->link = temp->link;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}

/* Search element */
void search()
{
    struct node *temp = head;
    int key, pos = 1, found = 0;

    if (head == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    printf("Enter the value to search: ");
    scanf("%d", &key);

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("Value %d found at position %d\n", key, pos);
            found = 1;
        }
        pos++;
        temp = temp->link;
    }

    if (!found)
        printf("Value not found\n");
}

/* Display list */
void display()
{
    struct node *temp = head;

    if (temp == NULL)
    {
        printf("\nList is empty\n");
        return;
    }

    printf("List elements: ");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->link;
    }
    printf("\n");
}

int main()
{
    int choice;

    printf("\nSINGLY LINKED LIST\n");

    do
    {
        printf("\n1. Insert First");
        printf("\n2. Insert Last");
        printf("\n3. Insert After Key");
        printf("\n4. Delete First");
        printf("\n5. Delete Last");
        printf("\n6. Delete By Key");
        printf("\n7. Search");
        printf("\n8. Display");
        printf("\n9. Exit");
        printf("\nEnter your choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1: insertFirst(); break;
        case 2: insertLast(); break;
        case 3: insertLocation(); break;
        case 4: deleteFirst(); break;
        case 5: deleteLast(); break;
        case 6: deleteLocation(); break;
        case 7: search(); break;
        case 8: display(); break;
        case 9: printf("Exiting...\n"); break;
        default: printf("Invalid choice\n");
        }
    } while (choice != 9);

    return 0;
}