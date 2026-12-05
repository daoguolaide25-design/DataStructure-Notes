#ifndef CIRCULAR_DOUBLE_LIST_H 
#define CIRCULAR_DOUBLE_LIST_H
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// 1. 直接定义结构体
struct DNode 
{
    int data;
    struct DNode *prior;
    struct DNode *next;
};

// 2. 然后给结构体和指针起别名
typedef struct DNode DNode;
typedef struct DNode *DLinkList;

// 函数声明
bool InitDLinkList(DLinkList *L);
bool InsertTail(DLinkList L, int e);
void PrintDList(DLinkList L);
void PrintDListReverse(DLinkList L);
bool InsertIth(DLinkList L, int i, int e);
bool DeleteIth(DLinkList L, int i, int *e);

#endif