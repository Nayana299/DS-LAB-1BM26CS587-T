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

void insertEnd(struct Node **head, int value)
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
}

void deleteFirst(struct Node **head)
{
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    struct Node *temp = *head;
    printf("Deleted first element: %d\n", temp->data);
    *head = temp->next;
    free(temp);
}

void deleteByValue(struct Node **head, int value)
{
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }

    struct Node *current = *head;
    struct Node *previous = NULL;
    while (current != NULL && current->data != value) {
        previous = current;
        current = current->next;
    }
    if (current == NULL) {
        printf("Value %d not found\n", value);
        return;
    }
    if (previous == NULL) *head = current->next;
    else previous->next = current->next;
    printf("Deleted element: %d\n", value);
    free(current);
}

void deleteLast(struct Node **head)
{
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    if ((*head)->next == NULL) {
        printf("Deleted last element: %d\n", (*head)->data);
        free(*head);
        *head = NULL;
        return;
    }
    struct Node *current = *head;
    while (current->next->next != NULL) current = current->next;
    printf("Deleted last element: %d\n", current->next->data);
    free(current->next);
    current->next = NULL;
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
    while (*head != NULL) deleteFirst(head);
}

int main(void)
{
    struct Node *head = NULL;
    int choice, value, count;

    while (1) {
        printf("\n1. Create list\n2. Delete first\n3. Delete by value\n");
        printf("4. Delete last\n5. Display\n6. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (choice == 1) {
            printf("Enter number of nodes: ");
            if (scanf("%d", &count) != 1 || count < 0) {
                printf("Invalid count\n");
                break;
            }
            for (int i = 0; i < count; i++) {
                printf("Enter value %d: ", i + 1);
                if (scanf("%d", &value) == 1) insertEnd(&head, value);
            }
        } else if (choice == 2) {
            deleteFirst(&head);
        } else if (choice == 3) {
            printf("Enter value to delete: ");
            if (scanf("%d", &value) == 1) deleteByValue(&head, value);
        } else if (choice == 4) {
            deleteLast(&head);
        } else if (choice == 5) {
            display(head);
        } else if (choice == 6) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
    printf("Exiting singly linked list deletion program\n");
    return 0;
}
