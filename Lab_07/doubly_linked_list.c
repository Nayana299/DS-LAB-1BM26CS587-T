#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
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
    node->prev = NULL;
    node->next = NULL;
    return node;
}

void append(struct Node **head, int value)
{
    struct Node *node = createNode(value);
    if (node == NULL) return;
    if (*head == NULL) {
        *head = node;
    } else {
        struct Node *current = *head;
        while (current->next != NULL) current = current->next;
        current->next = node;
        node->prev = current;
    }
}

void insertBefore(struct Node **head, int target, int value)
{
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    struct Node *current = *head;
    while (current != NULL && current->data != target) current = current->next;
    if (current == NULL) {
        printf("Target value %d not found\n", target);
        return;
    }
    struct Node *node = createNode(value);
    if (node == NULL) return;
    node->next = current;
    node->prev = current->prev;
    if (current->prev != NULL) current->prev->next = node;
    else *head = node;
    current->prev = node;
    printf("%d inserted before %d\n", value, target);
}

void deleteByValue(struct Node **head, int value)
{
    if (*head == NULL) {
        printf("Linked list is empty\n");
        return;
    }
    struct Node *current = *head;
    while (current != NULL && current->data != value) current = current->next;
    if (current == NULL) {
        printf("Value %d not found\n", value);
        return;
    }
    if (current->prev != NULL) current->prev->next = current->next;
    else *head = current->next;
    if (current->next != NULL) current->next->prev = current->prev;
    printf("Deleted element: %d\n", value);
    free(current);
}

void display(struct Node *head)
{
    if (head == NULL) {
        printf("Doubly linked list is empty\n");
        return;
    }
    printf("Doubly linked list: NULL <-> ");
    while (head != NULL) {
        printf("%d", head->data);
        if (head->next != NULL) printf(" <-> ");
        head = head->next;
    }
    printf(" <-> NULL\n");
}

int main(void)
{
    struct Node *head = NULL;
    int choice, value, target, count;

    while (1) {
        printf("\n1. Create List\n2. Insert Before Value\n");
        printf("3. Delete by Value\n4. Display\n5. Exit\nEnter choice: ");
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
                if (scanf("%d", &value) == 1) append(&head, value);
            }
        } else if (choice == 2) {
            printf("Enter target value and new value: ");
            if (scanf("%d %d", &target, &value) == 2)
                insertBefore(&head, target, value);
        } else if (choice == 3) {
            printf("Enter value to delete: ");
            if (scanf("%d", &value) == 1) deleteByValue(&head, value);
        } else if (choice == 4) {
            display(head);
        } else if (choice == 5) {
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
    printf("Exiting doubly linked list program\n");
    return 0;
}
