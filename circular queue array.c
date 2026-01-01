#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

int isFull()
{
    return ((rear + 1) % MAX == front);
}

int isEmpty()
{
    return (front == -1 && rear == -1);
}

void display()
{
    int i;
    if (isEmpty())
    {
        printf("\nQUEUE IS EMPTY\n");
        return;
    }

    printf("\nQUEUE ELEMENTS: ");
    i = front;
    do
    {
        printf("%d ", queue[i]);
        i = (i + 1) % MAX;
    } while (i != (rear + 1) % MAX);
}

void dequeue()
{
    if (isEmpty())
    {
        printf("\nQUEUE IS EMPTY\n");
        return;
    }

    printf("\n%d is DELETED\n", queue[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void enqueue()
{
    int x;

    if (isFull())
    {
        printf("\nQUEUE IS FULL\n");
        return;
    }

    printf("Enter the element to insert: ");
    scanf("%d", &x);

    if (isEmpty())
        front = rear = 0;
    else
        rear = (rear + 1) % MAX;

    queue[rear] = x;
    printf("\nELEMENT %d INSERTED SUCCESSFULLY\n", x);
}

void search()
{
    int key, i, found = 0;

    if (isEmpty())
    {
        printf("\nQUEUE IS EMPTY\n");
        return;
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    i = front;
    do
    {
        if (queue[i] == key)
        {
            printf("\nElement %d found at index %d\n", key, i);
            found = 1;
            break;
        }
        i = (i + 1) % MAX;
    } while (i != (rear + 1) % MAX);

    if (!found)
        printf("\nElement %d not found in the queue\n", key);
}

int main()
{
    int choice;

    printf("\nCIRCULAR QUEUE USING ARRAY\n");

    do
    {
        printf("\n1. ENQUEUE\n2. DEQUEUE\n3. DISPLAY\n4. SEARCH\n5. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1: enqueue(); break;
        case 2: dequeue(); break;
        case 3: display(); break;
        case 4: search(); break;
        case 5: printf("\nExiting...\n"); break;
        default: printf("\nINVALID CHOICE\n");
        }
    } while (choice != 5);

    return 0;
}