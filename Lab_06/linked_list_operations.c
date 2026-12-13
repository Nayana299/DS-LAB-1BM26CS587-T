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

void append(struct Node **head, int value)
{
    struct Node *node = createNode(value);
    if (node == NULL) return;
    if (*head == NULL) {
        *head = node;
        return;
    }
    struct Node *current = *head;
    while (current->next != NULL) current = current->next;
    current->next = node;
}

void display(struct Node *head)
{
    if (head == NULL) {
        printf("NULL\n");
        return;
    }
    while (head != NULL) {
        printf("%d", head->data);
        if (head->next != NULL) printf(" -> ");
        head = head->next;
    }
    printf("\n");
}

void sortList(struct Node *head)
{
    for (struct Node *i = head; i != NULL; i = i->next) {
        for (struct Node *j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                int temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

void reverseList(struct Node **head)
{
    struct Node *previous = NULL;
    struct Node *current = *head;
    while (current != NULL) {
        struct Node *next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    *head = previous;
}

void concatenate(struct Node **first, struct Node **second)
{
    if (*first == NULL) {
        *first = *second;
    } else if (*second != NULL) {
        struct Node *current = *first;
        while (current->next != NULL) current = current->next;
        current->next = *second;
    }
    *second = NULL;
}

void freeList(struct Node *head)
{
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void)
{
    struct Node *list1 = NULL;
    struct Node *list2 = NULL;
    int choice, value;

    while (1) {
        printf("\n1. Create List 1\n2. Sort List 1\n3. Reverse List 1\n");
        printf("4. Create List 2\n5. Concatenate\n6. Display\n7. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (choice == 1) {
            int count;
            printf("Enter number of nodes for List 1: ");
            if (scanf("%d", &count) != 1 || count < 0) {
                printf("Invalid count\n");
                break;
            }
            for (int i = 0; i < count; i++) {
                printf("Enter value %d: ", i + 1);
                if (scanf("%d", &value) == 1) append(&list1, value);
            }
            printf("List 1: ");
            display(list1);
        } else if (choice == 2) {
            sortList(list1);
            printf("Sorted List 1: ");
            display(list1);
        } else if (choice == 3) {
            reverseList(&list1);
            printf("Reversed List 1: ");
            display(list1);
        } else if (choice == 4) {
            int count;
            printf("Enter number of nodes for List 2: ");
            if (scanf("%d", &count) != 1 || count < 0) {
                printf("Invalid count\n");
                break;
            }
            for (int i = 0; i < count; i++) {
                printf("Enter value %d: ", i + 1);
                if (scanf("%d", &value) == 1) append(&list2, value);
            }
            printf("List 2: ");
            display(list2);
        } else if (choice == 5) {
            concatenate(&list1, &list2);
            printf("Concatenated List: ");
            display(list1);
        } else if (choice == 6) {
            printf("List 1: ");
            display(list1);
            printf("List 2: ");
            display(list2);
        } else if (choice == 7) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    freeList(list1);
    freeList(list2);
    printf("Exiting linked list operations program\n");
    return 0;
}
