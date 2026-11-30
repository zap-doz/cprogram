
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    char url[100];
    struct Node *prev;
    struct Node *next;
};

struct Node *current = NULL;

void visit()
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    printf("Enter webpage URL: ");
    scanf("%s", newNode->url);

    newNode->prev = current;
    newNode->next = NULL;

    if (current != NULL)
    {
        struct Node *temp = current->next;

        while (temp != NULL)
        {
            struct Node *del = temp;
            temp = temp->next;
            free(del);
        }

        current->next = newNode;
    }

    current = newNode;

    printf("Webpage visited successfully\n");
}

void forward()
{
    if (current == NULL || current->next == NULL)
        printf("Cannot go forward\n");
    else
    {
        current = current->next;
        printf("Moved forward\n");
    }
}

void backward()
{
    if (current == NULL || current->prev == NULL)
        printf("Cannot go backward\n");
    else
    {
        current = current->prev;
        printf("Moved backward\n");
    }
}

void display()
{
    if (current == NULL)
        printf("No webpage visited\n");
    else
        printf("Current webpage: %s\n", current->url);
}

int main()
{
    int ch;

    while (1)
    {
        printf("\n1.Visit a new webpage");
        printf("\n2.Go forward");
        printf("\n3.Go backward");
        printf("\n4.Visit current page");
        printf("\n5.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                visit();
                break;

            case 2:
                forward();
                break;

            case 3:
                backward();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
