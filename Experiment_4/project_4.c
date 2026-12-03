/* Doubly linked list: delete the node immediately before a position. */

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

static int insert_at_end(int data)
{
    struct node *new_node = malloc(sizeof *new_node);
    struct node *tail;

    if (new_node == NULL)
    {
        return 0;
    }

    new_node->data = data;
    new_node->next = NULL;
    new_node->prev = NULL;

    if (head == NULL)
    {
        head = new_node;
        return 1;
    }

    tail = head;
    while (tail->next != NULL)
    {
        tail = tail->next;
    }

    tail->next = new_node;
    new_node->prev = tail;
    return 1;
}

static int delete_before(int position)
{
    struct node *target;
    int i;

    if (head == NULL)
    {
        printf("\nDeletion not possible: list is empty.");
        return 0;
    }

    if (position <= 1)
    {
        printf("\nDeletion not possible: no node exists before position %d.", position);
        return 0;
    }

    target = head;
    for (i = 1; i < position - 1 && target != NULL; ++i)
    {
        target = target->next;
    }

    if (target == NULL)
    {
        printf("\nInvalid position.");
        return 0;
    }

    if (target->prev == NULL)
    {
        head = target->next;
    }
    else
    {
        target->prev->next = target->next;
    }

    if (target->next != NULL)
    {
        target->next->prev = target->prev;
    }

    free(target);
    printf("\nNode before position %d deleted.", position);
    return 1;
}

static void display(void)
{
    struct node *current = head;

    if (current == NULL)
    {
        printf("List is empty.");
        return;
    }

    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }
}

static void clear_list(void)
{
    struct node *current = head;

    while (current != NULL)
    {
        struct node *next = current->next;
        free(current);
        current = next;
    }

    head = NULL;
}

int main(void)
{
    int data;
    int position;
    int i;

    for (i = 1; i <= 4; ++i)
    {
        printf("Enter data for node %d: ", i);
        if (scanf("%d", &data) != 1)
        {
            printf("\nInvalid input.");
            clear_list();
            return 1;
        }

        if (!insert_at_end(data))
        {
            printf("\nMemory allocation failed.");
            clear_list();
            return 1;
        }
    }

    printf("\nEnter position: ");
    if (scanf("%d", &position) != 1)
    {
        printf("\nInvalid position.");
        clear_list();
        return 1;
    }

    delete_before(position);

    printf("\nDoubly Linked List: ");
    display();
    printf("\n");

    clear_list();
    return 0;
}