
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int coeff;
    int exp;
    struct Node *next;
};

struct Node *createNode(int coeff, int exp)
{
    struct Node *newNode;
    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->coeff = coeff;
    newNode->exp = exp;
    newNode->next = NULL;

    return newNode;
}

struct Node *insertTerm(struct Node *head, int coeff, int exp)
{
    struct Node *newNode, *temp, *prev;

    if (coeff == 0)
        return head;

    temp = head;
    prev = NULL;

    while (temp != NULL && temp->exp > exp)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp != NULL && temp->exp == exp)
    {
        temp->coeff = temp->coeff + coeff;
        return head;
    }

    newNode = createNode(coeff, exp);
    newNode->next = temp;

    if (prev == NULL)
        head = newNode;
    else
        prev->next = newNode;

    return head;
}

struct Node *multiplyPoly(struct Node *p1, struct Node *p2)
{
    struct Node *result = NULL;
    struct Node *temp;

    for (temp = p1; temp != NULL; temp = temp->next)
    {
        struct Node *temp2;

        for (temp2 = p2; temp2 != NULL; temp2 = temp2->next)
        {
            result = insertTerm(result,
                    temp->coeff * temp2->coeff,
                    temp->exp + temp2->exp);
        }
    }

    return result;
}

void display(struct Node *head)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }
}

int main()
{
    struct Node *p1 = NULL, *p2 = NULL, *result = NULL;
    int n, i, coeff, exp;

    printf("Enter number of terms in first polynomial: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and exponent: ");
        scanf("%d%d", &coeff, &exp);
        p1 = insertTerm(p1, coeff, exp);
    }

    printf("Enter number of terms in second polynomial: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and exponent: ");
        scanf("%d%d", &coeff, &exp);
        p2 = insertTerm(p2, coeff, exp);
    }

    printf("\nFirst Polynomial: ");
    display(p1);

    printf("\nSecond Polynomial: ");
    display(p2);

    result = multiplyPoly(p1, p2);

    printf("\nResultant Polynomial: ");
    if (result == NULL)
        printf("0");
    else
        display(result);

    return 0;
}
