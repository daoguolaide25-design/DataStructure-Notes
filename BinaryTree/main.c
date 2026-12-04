#include "BinaryTree.h"

int main()
{
    TreeNode *root = CreateNode(1);
    root->left = CreateNode(2);
    root->right = CreateNode(3);
    root->left->left = CreateNode(4);
    root->left->right = CreateNode(5);

    printf("前序: "); PreOrder(root); printf("\n");
    printf("中序: "); InOrder(root); printf("\n");
    printf("后序: "); PostOrder(root); printf("\n");

    return 0;
}