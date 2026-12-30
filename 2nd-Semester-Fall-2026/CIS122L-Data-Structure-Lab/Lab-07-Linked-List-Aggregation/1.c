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
    int x, count = 0;
    h = 0, q = 0;

    for (;;)
    {
        printf("Enter your value (- to break)\n");
        scanf("%d", &x);
        if (x<0)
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

    node *ptr = h;
    while (ptr != NULL)
    {
        count++;
        ptr = ptr->next;
    }

    printf("Total number of nodes in the linked list: %d\n", count);

    return 0;
}
