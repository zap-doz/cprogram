
#include <stdio.h>
#include <ctype.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int value)
{
    stack[++top] = value;
}

int pop()
{
    return stack[top--];
}

int ep(char postfix[])
{
    int p, val1, val2;
    char ch;

    for(p = 0; postfix[p] != '\0'; p++)
    {
        ch = postfix[p];

        if(isdigit(ch))
        {
            push(ch - '0');
        }
        else if(ch == ' ')
        {
            continue;
        }
        else
        {
            val2 = pop();
            val1 = pop();

            switch(ch)
            {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
    }

    return pop();
}

int main()
{
    char postfix[MAX];
    int result;

    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    result = ep(postfix);

    printf("Result = %d", result);

    return 0;
}
