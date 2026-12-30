//Write a program to separate nodes with values greater than 50 into a new linked list.

#include <stdio.h>
#include <stdlib.h>

struct student
{
    int value;
    struct student *next;
};

typedef struct student node;
node *p, *q, *h;

int main()
{
    int x;
    h = 0, q = 0;

    for (;;)
    {
        printf("Enter your value (-99 to break)\n");
        scanf("%d", &x);
        if (x == -99)
            break;

        p = (node *)malloc(sizeof(node));
        if (h == 0)
        {
            p->value = x;
            p->next = NULL;
            h = p;
            q = p;
        }
        else
        {
            p->value = x;
            p->next = NULL;
            q->next = p;
            q = p;
        }
    }

    printf("Final Linked List Values Are:\n");
    node *ptr = h;
    while (ptr != NULL)
    {
        printf("%d\n", ptr->value);
        ptr = ptr->next;
    }

    node *h1, *h2, *q1, *q2;
    h1 = 0, q1 = 0;
    h2 = 0, q2 = 0;

    ptr = h;
    while (ptr != NULL)
    {
        p = (node *)malloc(sizeof(node));
        if (ptr->value > 50)
        {
            if (h1 == 0)
            {
                p->value = ptr->value;
                p->next = NULL;
                h1 = p;
                q1 = p;
            }
            else
            {
                p->value = ptr->value;
                p->next = NULL;
                q1->next = p;
                q1 = p;
            }
        }
        else
        {
            if (h2 == 0)
            {
                p->value = ptr->value;
                p->next = NULL;
                h2 = p;
                q2 = p;
            }
            else
            {
                p->value = ptr->value;
                p->next = NULL;
                q2->next = p;
                q2 = p;
            }
        }
        ptr = ptr->next;
    }

    printf("New Linked List (Values > 50) Are:\n");
    while (h1 != NULL)
    {
        printf("%d\n", h1->value);
        h1 = h1->next;
    }

    printf("Remaining Linked List (Values <= 50) Are:\n");
    while (h2 != NULL)
    {
        printf("%d\n", h2->value);
        h2 = h2->next;
    }

    return 0;
}
