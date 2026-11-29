#ifndef CIRCULAR_SINGLE_LIST_H
#define CIRCULAR_SINGLE_LIST_H

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct LNode
{
    int data;
    struct LNode *next;
} LNode, *LinkList;

bool InitList(LinkList *L);         //初始化
bool InsertTail(LinkList L, int e); //尾插
void PrintList(LinkList L);         //打印
bool DeleteTail(LinkList L);        //删除尾节点

#endif