#include "CircularSingleList.h"

//初始化
bool InitList(LinkList *L)
{
    *L = (LNode *)malloc(sizeof(LNode));
    if(*L == NULL)   return false;

    (*L)->next = *L;
    return true;
}

//尾插
bool InsertTail(LinkList L, int e)
{
    LNode *newNode = (LNode *)malloc(sizeof(LNode));
    if(newNode == NULL)     return false;
    newNode->data = e;

    LNode *tail = L;
    while (tail->next != L)
    {
        tail = tail->next;
    }

    tail->next = newNode;
    newNode->next = L;

    return true;
}

//打印
void PrintList(LinkList L)
{
    LNode *p = L->next;
    while (p != L)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

//删除尾节点
bool DeleteTail(LinkList L)
{
    if (L == NULL || L->next == L)   return false;

    LNode *p = L->next;
    LNode *pre = L;

    while(p->next != L)
    {
        pre = p;
        p = p->next;
    }

    pre->next = L;
    free(p);

    return true;
}