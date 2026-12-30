
//Write a program to implement stack using functions for PUSH, POP, and DISPLAY.

#include <stdio.h>
#include <stdlib.h>

int a[100], top = -1, maxsize;

void push()
{
    int InValue;
    if (top == maxsize)
    {
        printf("Overflow\n\n");
    }
    else
    {
        printf("Enter your insert value\n");
        scanf("%d", &InValue);
        top = top + 1;
        a[top] = InValue;
        printf("Data inserted in the stack\n\n");
    }
}

void pop()
{
    if (top == -1)
    {
        printf("Underflow\n");
    }
    else
    {
        top = top - 1;
        printf("Data deleted from the stack\n\n");
    }
}

void display()
{
    int j;
    if (top == -1)
    {
        printf("Stack is Empty\n\n");
    }
    else
    {
        printf("Stack values are\n");
        for (j = 0; j <= top; j++)
        {
            printf("%d\n", a[j]);
        }
    }
}

int main()
{
    int n, m;

    printf("Enter the number of element Stack\n");
    scanf("%d", &n);
    maxsize = n - 1;

    for (; ;)
    {
        printf("Enter 1 for Insert\nEnter 2 for Delete\nEnter 3 for Display\nEnter others key for Exit\n");
        scanf("%d", &m);

        if (m == 1)
        {
            push();
        }
        else if (m == 2)
        {
            pop();
        }
        else if (m == 3)
        {
            display();
        }
        else
        {
            exit(0);
        }
    }

    return 0;
}
