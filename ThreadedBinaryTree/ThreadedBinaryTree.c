#include "ThreadedBinaryTree.h"

ThreadNode *pre = NULL;

void visit(ThreadNode *p)
{
    if(p->left == NULL)
    {
        p->ltag = 1;
        p->left = pre;
    }
    if(pre != NULL && pre->right == NULL)
    {
        pre->rtag  = 1;
        pre->right = p;
    }
    pre = p;
}

void InThread(ThreadTree p)
{
    if (p == NULL)  return;

    InThread(p->left);
    visit(p);
    InThread(p->right);
}

void CreateInThread(ThreadTree T)
{
    pre = NULL; // 每次线索化前必须重置 pre

    if(T != NULL)
    {
        InThread(T);
        if(pre->right == NULL)   // 最后处理中序最后一个结点
        {
            pre->rtag  = 1;
            pre->right = NULL;
        }
    }
}

ThreadNode *FirstNode(ThreadNode *p)
{
    while(p != NULL && p->ltag == 0)
        p = p->left;

    return p;
}

ThreadNode *NextNode(ThreadNode *p)
{
    if(p->rtag == 0)
        return FirstNode(p->right);
    else
        return p->right;
}

void InOrderTraverse(ThreadTree T)
{
    if (T == NULL)  return;

    ThreadNode *p = FirstNode(T);
    while(p != NULL)
    {
        printf("%d ", p->data);
        p = NextNode(p);
    }
    printf("\n");
}

void PrintTree(ThreadTree T)
{
    if(T == NULL)   return;

    printf("%d ", T->data);
    if(T->ltag == 0)    PrintTree(T->left);
    if(T->rtag == 0)    PrintTree(T->right);
}
