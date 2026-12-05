#include "CircularDoubleList.h"

//初始化
bool InitDLinkList(DLinkList *L) 
{
    *L = (DNode *)malloc(sizeof(DNode));
    if (*L == NULL) return false;
    (*L)->prior = *L;
    (*L)->next = *L;
    return true;
}

//尾插法
bool InsertTail(DLinkList L, int e)
{
    DNode *newNode = (DNode *)malloc (sizeof(DNode));
    if(newNode == NULL) return false;

    DNode *tail = L->prior;

    newNode->data = e;
    newNode->next = L;
    newNode->prior = tail;
    tail->next = newNode;
    L->prior = newNode;
}

//打印
void PrintDList(DLinkList L)
{
    DNode *p = L->next;
    while (p != L)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

//逆向打印
void PrintDListReverse(DLinkList L)
{
    if (L == NULL || L->next == L)   return;
    
    DNode *tail = L->prior;

    while(tail != L)
    {
        printf("%d ", tail->data);
        tail = tail->prior;
    }
    printf("\n");
}

//任意位置插入
bool InsertIth(DLinkList L, int i, int e)
{
    if(i<1) return false;

    DNode *p = L;
    int j=0;

    while (p->next != L && j < i-1)
    {
        p = p->next;
        j++;
    }
    if(p == NULL)   return false;   // i 超出范围

    //建新节点
    DNode *newNode = (DNode*)malloc(sizeof(DNode));
    if (p == L && j < i-1)    return false;
    newNode->data = e;

    //连接四根指针
    newNode->next = p->next;
    p->next->prior = newNode;
    newNode->prior = p;
    p->next = newNode;

    return true;
}

//删除
bool DeleteIth(DLinkList L, int i, int *e)
{
    if(i<1)
    {
        printf("删除失败\n");
        return false;
    }

    DNode *p = L;
    int j=0;

    while (p->next != L && j < i - 1)
    {
        p = p->next;
        j++;
    }
    if (p == L && j < i - 1) return false;   // i 超出范围

    DNode *q = p->next;
    *e = q->data;

    p->next = q->next;
    q->next->prior = p;

    free(q);

    return true;
}