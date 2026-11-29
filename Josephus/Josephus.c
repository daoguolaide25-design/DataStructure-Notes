#include "Josephus.h"

LinkList CreateJosephus(int n)
{
    if (n<=0)    return NULL;

    LNode *head = (LNode *)malloc(sizeof(LNode));
    if(head == NULL)     return NULL;
    head->data = 1;
    head->next = head;

    LNode *tail = head;
    for(int i=2; i<=n; i++)
    {
        LNode * newNode = (LNode *)malloc(sizeof(LNode));
        newNode->data = i;

        tail->next = newNode;
        newNode->next = head;
        tail = newNode;
    }
    return head;
}

void Josephus(LinkList L, int m)
{
    if (L==NULL || L->next == L)    return;

    LNode *p = L;
    while (p->next != L)    p = p->next;

    while(p->next != p)
    {
        for(int i=0; i<m-1; i++)
        {
            p = p->next;
        }
        LNode *killer = p->next;
        printf("%d 出列\n",killer->data);

        p->next = killer->next;

        free(killer);
    }
    printf("圈里存活：%d\n", p->data);
}