#ifndef JOSEPHUS_H
#define JOSEPHUS_H

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct LNode
{
    int data;       // 存人的编号（1 到 N）
    struct LNode *next;
} LNode, *LinkList;

LinkList CreateJosephus(int n);     // 初始化一个有 n 个人的约瑟夫环
void Josephus(LinkList L, int m);

#endif