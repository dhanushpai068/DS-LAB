#include <stdio.h>
#include <stdlib.h>
struct node {
int data;
struct node *left, *right;
};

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
int countNodes(struct node *root) {
if (root == NULL)
return 0;
return 1 + countNodes(root->left) + countNodes(root->right);
}
int main() {
struct node *root;
printf("Create the binary tree\n");
root = create();
printf("\nTotal number of nodes = %d\n", countNodes(root));
return 0;
}
