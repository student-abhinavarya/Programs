#include <stdio.h>
#include <stdlib.h>

struct Node { 
    char data;
    struct Node *left, *right;
};

int search(char inorder[], int start, int end, char value) {
    for(int i = start; i <= end; i++)
        if(inorder[i] == value)
            return i;
    return -1;
}

struct Node* buildTree(char inorder[], char preorder[], int start, int end, int *preIndex) {
    if(start > end)
        return NULL;

    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = preorder[*preIndex];
    node->left = node->right = NULL;

    (*preIndex)++;

    if(start == end)
        return node;

    int pos = search(inorder, start, end, node->data);

    node->left = buildTree(inorder, preorder, start, pos - 1, preIndex);
    node->right = buildTree(inorder, preorder, pos + 1, end, preIndex);

    return node;
}

void postorder(struct Node* root) {
    if(root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%c ", root->data);
}

int main() {
    char inorder[] = {'D','B','E','A','F','C'};
    char preorder[] = {'A','B','D','E','C','F'};
    int n = 6;

    int preIndex = 0;

    struct Node* root = buildTree(inorder, preorder, 0, n-1, &preIndex);

    printf("Postorder traversal:\n");
    postorder(root);

    return 0;
}