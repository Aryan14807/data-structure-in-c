#include <stdio.h>

#define MAX 100

char stack[MAX];
int top = -1;


int isEmpty()
{
    return top == -1;
}

// Push operation
void push(char ch)
{
    if (top == MAX - 1)
    {
        printf("Stack Overflow\n");
        return;
    }

    top++;
    stack[top] = ch;
}

// Pop operation
char pop()
{
    if (isEmpty())
        return '\0';

    char ch = stack[top];
    top--;

    return ch;
}

// Peek operation
char peek()
{
    if (isEmpty())
        return '\0';

    return stack[top];
}

// Operator precedence
int precedence(char op)
{
    if (op == '*' || op == '/')
        return 2;

    if (op == '+' || op == '-')
        return 1;

    return 0;
}

// Infix to Postfix conversion
void infixToPostfix(char infix[], char postfix[])
{
    int k = 0;

    for (int i = 0; infix[i] != '\0'; i++)
    {
        char ch = infix[i];

        if (ch == '(')
        {
            push(ch);
        }
        else if (ch == ')')
        {
            while (peek() != '(')
            {
                postfix[k++] = pop();
            }

            pop();
        }
        else if (ch == '+' || ch == '-' ||
                 ch == '*' || ch == '/')
        {
            while (!isEmpty() &&
                   precedence(peek()) >= precedence(ch))
            {
                postfix[k++] = pop();
            }

            push(ch);
        }
        else if (ch != ' ' && ch != '\n')
        {
            postfix[k++] = ch;
        }
    }

    while (!isEmpty())
    {
        postfix[k++] = pop();
    }

    postfix[k] = '\0';
}

// Main function
int main()
{
    char infix[MAX], postfix[MAX];

    printf("Enter an infix expression: ");
    fgets(infix, MAX, stdin);

    infixToPostfix(infix, postfix);

    printf("Postfix Expression: %s\n", postfix);

    return 0;
}