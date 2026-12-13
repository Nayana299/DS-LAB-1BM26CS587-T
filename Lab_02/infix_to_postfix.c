#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define SIZE 100

int precedence(char op)
{
    if (op == '+' || op == '-') {
        return 1;
    }
    if (op == '*' || op == '/') {
        return 2;
    }
    return 0;
}

int convert(const char *infix, char *postfix)
{
    char stack[SIZE];
    int top = -1;
    int j = 0;

    for (int i = 0; infix[i] != '\0'; i++) {
        char ch = infix[i];

        if (ch == ' ' || ch == '\t') {
            continue;
        }

        if (isalnum((unsigned char)ch)) {
            postfix[j++] = ch;
        } else if (ch == '(') {
            if (top == SIZE - 1) {
                return 0;
            }
            stack[++top] = ch;
        } else if (ch == ')') {
            while (top >= 0 && stack[top] != '(') {
                postfix[j++] = stack[top--];
            }
            if (top < 0) {
                return 0;
            }
            top--;
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            while (top >= 0 && stack[top] != '(' &&
                   precedence(stack[top]) >= precedence(ch)) {
                postfix[j++] = stack[top--];
            }
            if (top == SIZE - 1) {
                return 0;
            }
            stack[++top] = ch;
        } else {
            return 0;
        }
    }

    while (top >= 0) {
        if (stack[top] == '(') {
            return 0;
        }
        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';
    return 1;
}

int main(void)
{
    char infix[SIZE];
    char postfix[SIZE];

    printf("Enter a valid infix expression: ");
    if (fgets(infix, sizeof(infix), stdin) == NULL) {
        printf("Invalid input\n");
        return 0;
    }
    infix[strcspn(infix, "\r\n")] = '\0';

    if (convert(infix, postfix)) {
        printf("Infix expression: %s\n", infix);
        printf("Postfix expression: %s\n", postfix);
    } else {
        printf("Invalid or malformed infix expression\n");
    }

    return 0;
}
