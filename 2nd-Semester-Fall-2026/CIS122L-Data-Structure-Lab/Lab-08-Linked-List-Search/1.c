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

    printf("Final linked list values are:\n");
    node *ptr = h;
    while (ptr != NULL)
    {
        printf("%d\n", ptr->value);
        ptr = ptr->next;
    }

    int pos, current_pos = 1, found = 0;
    printf("Enter the position index to search:\n");
    scanf("%d", &pos);

    node *ptr1 = h;
    while (ptr1 != NULL)
    {
        if (current_pos == pos)
        {
            printf("Value at position %d is: %d\n", pos, ptr1->value);
            found = 1;
            break;
        }
        current_pos++;
        ptr1 = ptr1->next;
    }

    if (found == 0)
        printf("Position not found in the linked list\n");

    return 0;
}
