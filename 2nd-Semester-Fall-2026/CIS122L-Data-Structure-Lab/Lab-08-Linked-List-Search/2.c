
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

    int SV, count = 0;
    printf("Enter your search value\n");
    scanf("%d", &SV);

    node *ptr1 = h;
    while (ptr1 != NULL)
    {
        if (ptr1->value == SV)
        {
            count++;
        }
        ptr1 = ptr1->next;
    }

    if (count > 0)
        printf("Value %d found %d times in the linked list\n", SV, count);
    else
        printf("Value is not found\n");

    return 0;
}
