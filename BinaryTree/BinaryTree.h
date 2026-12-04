#ifndef BINARY_TREE_H
#define BINARY_TREE_H

#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode
{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode, *BiTree;

void PreOrder(BiTree T);
void InOrder(BiTree T);
void PostOrder(BiTree T);
TreeNode* CreateNode(int data);


#endif