#include <stdio.h>

#define SIZE 5

void insertElement(int queue[], int *front, int *rear)
{
    int value;

    if (*rear == SIZE - 1) {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter value to insert: ");
    if (scanf("%d", &value) != 1) {
        printf("Invalid input\n");
        return;
    }

    if (*front == -1) {
        *front = 0;
    }
    queue[++(*rear)] = value;
    printf("%d inserted\n", value);
}

void deleteElement(int queue[], int *front, int *rear)
{
    if (*front == -1) {
        printf("Queue is Empty\n");
        return;
    }

    printf("Deleted element: %d\n", queue[*front]);
    if (*front == *rear) {
        *front = -1;
        *rear = -1;
    } else {
        (*front)++;
    }
}

void display(int queue[], int front, int rear)
{
    if (front == -1) {
        printf("Queue is Empty\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(void)
{
    int queue[SIZE];
    int front = -1, rear = -1, choice;

    while (1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (choice == 1) insertElement(queue, &front, &rear);
        else if (choice == 2) deleteElement(queue, &front, &rear);
        else if (choice == 3) display(queue, front, rear);
        else if (choice == 4) {
            printf("Exiting linear queue program\n");
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
