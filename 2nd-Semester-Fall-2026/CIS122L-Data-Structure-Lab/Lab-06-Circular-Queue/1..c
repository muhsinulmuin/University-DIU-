#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, m, value, j, front = -1, rear = -1, count = 0;

    printf("Enter the number of element of Queue\n");
    scanf("%d", &n);

    int a[n], maxsize = n - 1;
    for (j = 0; j <= maxsize; j++)
        a[j] = 0;

    for (;;)
    {
        printf("Enter 1 for Insert\nEnter 2 for Delete\nEnter 3 for Front & Rear Elements\nEnter 0 for Exit\n");
        scanf("%d", &m);

        if (m == 1)
        {
            printf("Enter your value:\n");
            scanf("%d", &value);

            if (count == n)
                printf("Queue is Overflow\n");
            else
            {
                if (rear == -1)
                {
                    front = 0;
                    rear = 0;
                }
                else if (rear == maxsize)
                    rear = 0;
                else
                    rear = rear + 1;

                a[rear] = value;
                count++;
                printf("Data successfully Inserted\n");
            }
        }
        else if (m == 2)
        {
            if (count == 0)
                printf("Queue is Underflow\n");
            else
            {
                a[front] = 0;
                count--;
                printf("Data successfully deleted\n");

                if (count == 0)
                {
                    front = -1;
                    rear = -1;
                }
                else if (front == maxsize)
                    front = 0;
                else
                    front++;
            }
        }
        else if (m == 3)
        {
            if (count == 0)
                printf("Queue is Empty\n");
            else
            {
                printf("Front element: %d\n", a[front]);
                printf("Rear element: %d\n", a[rear]);
            }
        }
        else
            exit(0);
    }

    return 0;
}

