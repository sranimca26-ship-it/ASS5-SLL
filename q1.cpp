
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// A. Insert at beginning
void insertBeginning(int x)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = head;
    head = newnode;

    printf("Node inserted successfully\n");
}

// B. Insert at end
void insertEnd(int x)
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("Node inserted successfully\n");
}

// C. Insert before a specific value
void insertBefore(int key, int x)
{
    struct node *newnode, *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (head->data == key)
    {
        insertBeginning(x);
        return;
    }

    temp = head;

    while (temp->next != NULL &&
           temp->next->data != key)
    {
        temp = temp->next;
    }

    if (temp->next == NULL)
    {
        printf("Value not found\n");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted successfully\n");
}

// D. Insert after a specific value
void insertAfter(int key, int x)
{
    struct node *temp, *newnode;

    temp = head;

    while (temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Value not found\n");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    newnode->data = x;
    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted successfully\n");
}

// E. Delete from beginning
void deleteBeginning()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = head;
    head = head->next;

    printf("Deleted node: %d\n", temp->data);

    free(temp);
}

// F. Delete from end
void deleteEnd()
{
    struct node *temp, *prev;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    if (head->next == NULL)
    {
        printf("Deleted node: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    temp = head;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    printf("Deleted node: %d\n", temp->data);

    prev->next = NULL;
    free(temp);
}

// G. Delete a specific node
void deleteSpecific(int key)
{
    struct node *temp, *prev = NULL;

    temp = head;

    while (temp != NULL && temp->data != key)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Value not found\n");
        return;
    }

    if (prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    printf("Deleted node: %d\n", temp->data);

    free(temp);
}

// H. Search and position from end
void searchFromEnd(int key)
{
    struct node *temp;
    int count = 0;
    int position = 0;

    temp = head;

    while (temp != NULL)
    {
        count++;

        if (temp->data == key)
        {
            position = count;
        }

        temp = temp->next;
    }

    if (position == 0)
    {
        printf("Node not found\n");
    }
    else
    {
        printf("Node found\n");
        printf("Position from end: %d\n",
               count - position + 1);
    }
}

// I. Display all nodes
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty\n");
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

int main()
{
    int choice, x, key;

    do
    {
        printf("\n--- SINGLY LINKED LIST ---\n");

        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert Before Specific Value\n");
        printf("4. Insert After Specific Value\n");
        printf("5. Delete from Beginning\n");
        printf("6. Delete from End\n");
        printf("7. Delete Specific Node\n");
        printf("8. Search and Position from End\n");
        printf("9. Display\n");
        printf("10. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                insertBeginning(x);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &x);
                insertEnd(x);
                break;

            case 3:
                printf("Enter value to insert: ");
                scanf("%d", &x);

                printf("Insert before which value? ");
                scanf("%d", &key);

                insertBefore(key, x);
                break;

            case 4:
                printf("Enter value to insert: ");
                scanf("%d", &x);

                printf("Insert after which value? ");
                scanf("%d", &key);

                insertAfter(key, x);
                break;

            case 5:
                deleteBeginning();
                break;

            case 6:
                deleteEnd();
                break;

            case 7:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                deleteSpecific(key);
                break;

            case 8:
                printf("Enter value to search: ");
                scanf("%d", &key);
                searchFromEnd(key);
                break;

            case 9:
                display();
                break;

            case 10:
                printf("Exiting program\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 10);

    return 0;
}

