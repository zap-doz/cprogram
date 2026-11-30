
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX], front = -1, rear = -1;

void insert(int value)
{
    if(rear == MAX - 1)
        printf("Queue Overflow\n");
    else
    {
        if(front == -1)
            front = 0;

        queue[++rear] = value;
        printf("Element inserted\n");
    }
}

void delete()
{
    if(front == -1)
        printf("Queue Underflow\n");
    else
    {
        printf("Deleted element = %d\n", queue[front++]);

        if(front > rear)
            front = rear = -1;
    }
}

void display()
{
    int i;

    if(front == -1)
        printf("Queue is empty\n");
    else
    {
        printf("Queue elements:\n");

        for(i = front; i <= rear; i++)
            printf("%d\n", queue[i]);
    }
}

int main()
{
    int choice, value;

    while(1)
    {
        printf("\nQUEUE MENU\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter the value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
