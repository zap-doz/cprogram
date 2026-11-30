
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int deque[MAX];
int front = -1, rear = -1;
int item;

void insert_front()
{
    if((front == 0 && rear == MAX-1) || (front == rear+1))
    {
        printf("Deque Overflow\n");
        return;
    }

    printf("Enter the item: ");
    scanf("%d", &item);

    if(front == -1)
    {
        front = rear = 0;
    }
    else if(front == 0)
    {
        front = MAX-1;
    }
    else
    {
        front--;
    }

    deque[front] = item;
    printf("%d inserted at front\n", item);
}

void insert_rear()
{
    if((front == 0 && rear == MAX-1) || (front == rear+1))
    {
        printf("Deque Overflow\n");
        return;
    }

    printf("Enter the item: ");
    scanf("%d", &item);

    if(front == -1)
    {
        front = rear = 0;
    }
    else if(rear == MAX-1)
    {
        rear = 0;
    }
    else
    {
        rear++;
    }

    deque[rear] = item;
    printf("%d inserted at rear\n", item);
}

void delete_front()
{
    if(front == -1)
    {
        printf("Deque Underflow\n");
        return;
    }

    item = deque[front];
    printf("%d deleted from front\n", item);

    if(front == rear)
    {
        front = rear = -1;
    }
    else if(front == MAX-1)
    {
        front = 0;
    }
    else
    {
        front++;
    }
}

void delete_rear()
{
    if(front == -1)
    {
        printf("Deque Underflow\n");
        return;
    }

    item = deque[rear];
    printf("%d deleted from rear\n", item);

    if(front == rear)
    {
        front = rear = -1;
    }
    else if(rear == 0)
    {
        rear = MAX-1;
    }
    else
    {
        rear--;
    }
}

void display()
{
    int i;

    if(front == -1)
    {
        printf("Deque is empty\n");
        return;
    }

    printf("Deque elements: ");
    i = front;

    while(1)
    {
        printf("%d ", deque[i]);

        if(i == rear)
            break;

        i = (i+1) % MAX;
    }

    printf("\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\nDEQUE MENU\n");
        printf("1. INSERT FRONT\n");
        printf("2. INSERT REAR\n");
        printf("3. DELETE FRONT\n");
        printf("4. DELETE REAR\n");
        printf("5. DISPLAY\n");
        printf("6. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert_front();
                break;

            case 2:
                insert_rear();
                break;

            case 3:
                delete_front();
                break;

            case 4:
                delete_rear();
                break;

            case 5:
                display();
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
