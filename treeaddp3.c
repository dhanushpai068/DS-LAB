#include <stdio.h>
#include <stdlib.h>
struct node {
int data;
struct node *left, *right;
};
/* Create binary tree recursively (-1 means no node) */
struct node* create() {
int x;
struct node *newnode;
printf("Enter data (-1 for no node): ");
scanf("%d", &x);
if (x == -1)
return NULL;
newnode = (struct node*)malloc(sizeof(struct node));
newnode->data = x;
printf("Enter left child of %d\n", x);
newnode->left = create();
printf("Enter right child of %d\n", x);
newnode->right = create();
return newnode;
}
int countLeaf(struct node *root) {
if (root == NULL)
return 0;
if (root->left == NULL && root->right == NULL)
return 1;
return countLeaf(root->left) + countLeaf(root->right);
}
int countNonLeaf(struct node *root) {
if (root == NULL)
return 0;
if (root->left == NULL && root->right == NULL)
return 0;
return 1 + countNonLeaf(root->left) + countNonLeaf(root->right);
}
int main() {
struct node *root;
printf("Create the binary tree\n");
root = create();
printf("\nNumber of leaf nodes = %d\n", countLeaf(root));
printf("Number of non-leaf nodes = %d\n", countNonLeaf(root));
return 0;
}
