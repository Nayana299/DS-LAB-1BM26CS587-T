#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *createNode(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    node->data = value;
    node->next = NULL;
    return node;
}

void stackPush(struct Node **top, int value)
{
    struct Node *node = createNode(value);
    if (node == NULL) return;
    node->next = *top;
    *top = node;
    printf("%d pushed\n", value);
}

void stackPop(struct Node **top)
{
    if (*top == NULL) {
        printf("Stack Underflow\n");
        return;
    }
    struct Node *temp = *top;
    printf("Popped element: %d\n", temp->data);
    *top = temp->next;
    free(temp);
}

void stackDisplay(struct Node *top)
{
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack (top to bottom): ");
    while (top != NULL) {
        printf("%d -> ", top->data);
        top = top->next;
    }
    printf("NULL\n");
}

void enqueue(struct Node **front, struct Node **rear, int value)
{
    struct Node *node = createNode(value);
    if (node == NULL) return;
    if (*rear == NULL) {
        *front = node;
        *rear = node;
    } else {
        (*rear)->next = node;
        *rear = node;
    }
    printf("%d enqueued\n", value);
}

void dequeue(struct Node **front, struct Node **rear)
{
    if (*front == NULL) {
        printf("Queue is Empty\n");
        return;
    }
    struct Node *temp = *front;
    printf("Dequeued element: %d\n", temp->data);
    *front = temp->next;
    if (*front == NULL) *rear = NULL;
    free(temp);
}

void queueDisplay(struct Node *front)
{
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue (front to rear): ");
    while (front != NULL) {
        printf("%d -> ", front->data);
        front = front->next;
    }
    printf("NULL\n");
}

void freeStack(struct Node **top)
{
    while (*top != NULL) {
        struct Node *temp = *top;
        *top = (*top)->next;
        free(temp);
    }
}

void freeQueue(struct Node **front)
{
    while (*front != NULL) {
        struct Node *temp = *front;
        *front = (*front)->next;
        free(temp);
    }
}

int main(void)
{
    struct Node *stackTop = NULL;
    struct Node *queueFront = NULL;
    struct Node *queueRear = NULL;
    int mainChoice, subChoice, value;

    while (1) {
        printf("\n1. Stack Operations\n2. Queue Operations\n3. Exit\nEnter choice: ");
        if (scanf("%d", &mainChoice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (mainChoice == 1) {
            while (1) {
                printf("\nStack: 1.Push 2.Pop 3.Display 4.Return\nEnter choice: ");
                if (scanf("%d", &subChoice) != 1) break;
                if (subChoice == 1) {
                    printf("Enter value: ");
                    if (scanf("%d", &value) == 1) stackPush(&stackTop, value);
                } else if (subChoice == 2) {
                    stackPop(&stackTop);
                } else if (subChoice == 3) {
                    stackDisplay(stackTop);
                } else if (subChoice == 4) {
                    break;
                } else {
                    printf("Invalid choice\n");
                }
            }
        } else if (mainChoice == 2) {
            while (1) {
                printf("\nQueue: 1.Enqueue 2.Dequeue 3.Display 4.Return\nEnter choice: ");
                if (scanf("%d", &subChoice) != 1) break;
                if (subChoice == 1) {
                    printf("Enter value: ");
                    if (scanf("%d", &value) == 1) enqueue(&queueFront, &queueRear, value);
                } else if (subChoice == 2) {
                    dequeue(&queueFront, &queueRear);
                } else if (subChoice == 3) {
                    queueDisplay(queueFront);
                } else if (subChoice == 4) {
                    break;
                } else {
                    printf("Invalid choice\n");
                }
            }
        } else if (mainChoice == 3) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    freeStack(&stackTop);
    freeQueue(&queueFront);
    printf("Exiting stack and queue linked list program\n");
    return 0;
}
