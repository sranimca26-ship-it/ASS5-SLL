
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Insert at end
void insert(int x)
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
}

// Display linked list
void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Count occurrences of key
int countOccurrences(int key)
{
    struct node *temp = head;
    int count = 0;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            count++;
        }

        temp = temp->next;
    }

    return count;
}

// Delete all occurrences of key
void deleteAll(int key)
{
    struct node *temp = head;
    struct node *prev = NULL;

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            struct node *del = temp;

            if (prev == NULL)
            {
                head = temp->next;
            }
            else
            {
                prev->next = temp->next;
            }

            temp = temp->next;
            free(del);
        }
        else
        {
            prev = temp;
            temp = temp->next;
        }
    }
}

int main()
{
    int n, x, key, count;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &x);
        insert(x);
    }

    printf("\nOriginal Linked List:\n");
    display();

    printf("\nEnter key to search: ");
    scanf("%d", &key);

    count = countOccurrences(key);

    printf("Number of occurrences of %d = %d\n",
           key, count);

    deleteAll(key);

    printf("\nLinked List after deletion:\n");
    display();

    return 0;
}

