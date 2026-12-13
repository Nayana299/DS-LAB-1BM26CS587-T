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

void insertAtBeginning(struct Node **head, int value)
{
    struct Node *node = createNode(value);
    if (node == NULL) return;
    node->next = *head;
    *head = node;
    printf("%d inserted at the beginning\n", value);
}

void insertAtEnd(struct Node **head, int value)
{
    struct Node *node = createNode(value);
    if (node == NULL) return;

    if (*head == NULL) {
        *head = node;
    } else {
        struct Node *current = *head;
        while (current->next != NULL) current = current->next;
        current->next = node;
    }
    printf("%d inserted at the end\n", value);
}

void insertAtPosition(struct Node **head, int position, int value)
{
    if (position < 1) {
        printf("Invalid position\n");
        return;
    }
    if (position == 1) {
        insertAtBeginning(head, value);
        return;
    }

    struct Node *current = *head;
    for (int i = 1; i < position - 1 && current != NULL; i++) {
        current = current->next;
    }
    if (current == NULL) {
        printf("Invalid position\n");
        return;
    }

    struct Node *node = createNode(value);
    if (node == NULL) return;
    node->next = current->next;
    current->next = node;
    printf("%d inserted at position %d\n", value, position);
}

void display(struct Node *head)
{
    if (head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    printf("Linked list: ");
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void freeList(struct Node **head)
{
    struct Node *current = *head;
    while (current != NULL) {
        struct Node *next = current->next;
        free(current);
        current = next;
    }
    *head = NULL;
}

int main(void)
{
    struct Node *head = NULL;
    int choice, value, position;

    while (1) {
        printf("\n1. Create/Insert at Beginning\n2. Insert at Position\n");
        printf("3. Insert at End\n4. Display\n5. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &value) == 1) insertAtBeginning(&head, value);
        } else if (choice == 2) {
            printf("Enter position and value: ");
            if (scanf("%d %d", &position, &value) == 2)
                insertAtPosition(&head, position, value);
        } else if (choice == 3) {
            printf("Enter value: ");
            if (scanf("%d", &value) == 1) insertAtEnd(&head, value);
        } else if (choice == 4) {
            display(head);
        } else if (choice == 5) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    freeList(&head);
    printf("Exiting singly linked list insertion program\n");
    return 0;
}
