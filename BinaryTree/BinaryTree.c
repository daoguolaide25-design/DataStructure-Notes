#include "BinaryTree.h"

TreeNode* CreateNode(int data) 
{
    TreeNode *node = (TreeNode *)malloc(sizeof(TreeNode));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// 前序遍历 (根-左-右)
void PreOrder(BiTree T) 
{
    if (T == NULL) return;
    printf("%d ", T->data);
    PreOrder(T->left);
    PreOrder(T->right);
}

// 中序遍历 (左-根-右)
void InOrder(BiTree T) 
{ 
    if (T == NULL) return; 
    InOrder(T->left);
    printf("%d ", T->data);
    InOrder(T->right);
}

// 后序遍历 (左-右-根)
void PostOrder(BiTree T) 
{
    if (T == NULL) return; 
    PostOrder(T->left);
    PostOrder(T->right);
    printf("%d ", T->data);
}