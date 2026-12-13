#include <stdio.h>

#define SIZE 5

void push(int stack[], int *top)
{
    int value;

    if (*top == SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }

    printf("Enter value to push: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input\n");
        return;
    }

    stack[++(*top)] = value;
    printf("%d pushed onto stack\n", value);
}

void pop(int stack[], int *top)
{
    if (*top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Popped element: %d\n", stack[(*top)--]);
}

void display(int stack[], int top)
{
    int i;

    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements (top to bottom): ");
    for (i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main(void)
{
    int stack[SIZE];
    int top = -1;
    int choice;

    while (1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (choice == 1) {
            push(stack, &top);
        } else if (choice == 2) {
            pop(stack, &top);
        } else if (choice == 3) {
            display(stack, top);
        } else if (choice == 4) {
            printf("Exiting stack program\n");
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
