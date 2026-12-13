#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    if (node == NULL) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    node->data = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}

struct Node *insert(struct Node *root, int value)
{
    if (root == NULL) return createNode(value);
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    else printf("Duplicate value %d rejected\n", value);
    return root;
}

void inorder(struct Node *root)
{
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node *root)
{
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node *root)
{
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void freeTree(struct Node *root)
{
    if (root == NULL) return;
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

int main(void)
{
    struct Node *root = NULL;
    int choice, value, count;

    while (1) {
        printf("\n1. Insert Node\n2. Construct/Test Values\n3. Inorder");
        printf("\n4. Preorder\n5. Postorder\n6. Display\n7. Exit\nEnter choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input\n");
            break;
        }

        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &value) == 1) root = insert(root, value);
        } else if (choice == 2) {
            printf("Enter number of values: ");
            if (scanf("%d", &count) != 1 || count < 0) {
                printf("Invalid count\n");
                break;
            }
            for (int i = 0; i < count; i++) {
                printf("Enter value %d: ", i + 1);
                if (scanf("%d", &value) == 1) root = insert(root, value);
            }
        } else if (choice == 3) {
            if (root == NULL) printf("Tree is empty\n");
            else {
                printf("Inorder: ");
                inorder(root);
                printf("\n");
            }
        } else if (choice == 4) {
            if (root == NULL) printf("Tree is empty\n");
            else {
                printf("Preorder: ");
                preorder(root);
                printf("\n");
            }
        } else if (choice == 5) {
            if (root == NULL) printf("Tree is empty\n");
            else {
                printf("Postorder: ");
                postorder(root);
                printf("\n");
            }
        } else if (choice == 6) {
            if (root == NULL) printf("Tree is empty\n");
            else {
                printf("Inorder: ");
                inorder(root);
                printf("\n");
            }
        } else if (choice == 7) {
            break;
        } else {
            printf("Invalid choice\n");
        }
    }

    freeTree(root);
    printf("Exiting binary search tree program\n");
    return 0;
}
