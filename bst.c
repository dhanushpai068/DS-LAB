
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int value) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

struct node* insert(struct node *root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    else
        printf("Duplicate %d not inserted\n", value);

    return root;
}

void inorder(struct node *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct node *root, int level) {
    int i;

    if (root == NULL)
        return;

    display(root->right, level + 1);

    for (i = 0; i < level; i++)
        printf(" ");

    printf("%d\n", root->data);

    display(root->left, level + 1);
}

int main() {
    struct node *root = NULL;
    int choice, n, i, value;

    while (1) {
        printf("\n----- BINARY SEARCH TREE -----\n");
        printf("1. Construct BST\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Display Tree\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of elements: ");
                scanf("%d", &n);

                printf("Enter %d elements: ", n);

                for (i = 0; i < n; i++) {
                    scanf("%d", &value);
                    root = insert(root, value);
                }

                printf("BST constructed successfully\n");
                break;

            case 2:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("Inorder : ");
                    inorder(root);
                    printf("\n");
                }
                break;

            case 3:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("Preorder : ");
                    preorder(root);
                    printf("\n");
                }
                break;

            case 4:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("Postorder : ");
                    postorder(root);
                    printf("\n");
                }
                break;

            case 5:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("Tree (rotated 90 degrees, root on the left):\n\n");
                    display(root, 0);
                }
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
