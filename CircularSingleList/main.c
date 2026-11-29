#include "CircularSingleList.h"

int main()
{
    LinkList L;
    InitList(&L);
    InsertTail(L,10);
    InsertTail(L,20);
    InsertTail(L,30);

    printf("循环单链表: ");
    PrintList(L);

    printf("删除尾节点后: ");
    DeleteTail(L);
    PrintList(L); 

    return 0;
}