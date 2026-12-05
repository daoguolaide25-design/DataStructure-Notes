#ifndef THREADED_BINARY_TREE_H
#define THREADED_BINARY_TREE_H

#include <stdio.h>
#include <stdlib.h>

typedef struct ThreadNode
{
    int data;
    struct ThreadNode *left;
    struct ThreadNode *right;
    int ltag;
    int rtag;
} ThreadNode, *ThreadTree;

void visit(ThreadNode *p);            // 访问
void InThread(ThreadTree p);          // 中序线索化
void CreateInThread(ThreadTree T);    // 对外提供的线索化接口
ThreadNode *FirstNode(ThreadNode *p); // 找中序序列第一个节点
ThreadNode *NextNode(ThreadNode *p);  // 找中序后继
void InOrderTraverse(ThreadTree T);   // 非递归遍历
void PrintTree(ThreadTree T);         // 前序打印

#endif