#include <stdio.h>
#include <stdlib.h>

// Creating Node
struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

// 1. Insert at Beginning
void insertBeginning(int data)
{
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = head;

    head = newNode;

    printf("Node inserted at beginning.\n");
}

// 2. Insert at End
void insertEnd(int data)
{
    struct Node *newNode, *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    printf("Node inserted at end.\n");
}

// 3. Insert at User Input Position
void insertPosition(int data, int position)
{
    struct Node *newNode, *temp;
    int i;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->data = data;

    if (position == 1)
    {
        newNode->next = head;
        head = newNode;
        printf("Node inserted at position %d.\n", position);
        return;
    }

    temp = head;

    for (i = 1; i < position - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid Position\n");
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    printf("Node inserted at position %d.\n", position);
}

// 4. Delete from Beginning
void deleteBeginning()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;
    head = head->next;

    free(temp);

    printf("Node deleted from beginning.\n");
}

// 5. Delete from End
void deleteEnd()
{
    struct Node *temp, *prev;

    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    if (head->next == NULL)
    {
        free(head);
        head = NULL;

        printf("Node deleted from end.\n");
        return;
    }

    temp = head;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;

    free(temp);

    printf("Node deleted from end.\n");
}

// 6. Delete from User Input Position
void deletePosition(int position)
{
    struct Node *temp, *prev;
    int i;

    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;

    if (position == 1)
    {
        head = temp->next;
        free(temp);

        printf("Node deleted from position %d.\n", position);
        return;
    }

    for (i = 1; i < position && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Invalid Position\n");
        return;
    }

    prev->next = temp->next;

    free(temp);

    printf("Node deleted from position %d.\n", position);
}

// 7. Reverse Linked List
void reverse()
{
    struct Node *prev, *current, *nextNode;

    prev = NULL;
    current = head;

    while (current != NULL)
    {
        nextNode = current->next;

        current->next = prev;

        prev = current;
        current = nextNode;
    }

    head = prev;

    printf("Linked List reversed.\n");
}

// 8. Display Linked List
void display()
{
    struct Node *temp;

    if (head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;

    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Main Function
int main()
{
    int choice, data, position;

    while (1)
    {
        printf("\n--- Singly Linked List Operations ---\n");

        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Position\n");
        printf("7. Reverse Linked List\n");
        printf("8. Display\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);

                insertBeginning(data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);

                insertEnd(data);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &data);

                printf("Enter position: ");
                scanf("%d", &position);

                insertPosition(data, position);
                break;

            case 4:
                deleteBeginning();
                break;

            case 5:
                deleteEnd();
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &position);

                deletePosition(position);
                break;

            case 7:
                reverse();
                break;

            case 8:
                display();
                break;

            case 9:
                printf("Program Exited.\n");
                exit(0);

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}