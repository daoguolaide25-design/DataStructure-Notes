#include "CircularDoubleList.h"

int main() 
{
    DLinkList L;
    InitDLinkList(&L);
    InsertTail(L, 10);
    InsertTail(L, 20);
    InsertTail(L, 30);

    printf("原表: ");
    PrintDList(L);  // 10 20 30

    InsertIth(L, 2, 99);  // 在第 2 个位置插 99
    printf("插入 99 后: ");
    PrintDList(L);  // 10 99 20 30

    int e;
    DeleteIth(L, 3, &e);  // 删除第 3 个（也就是 20）
    printf("删除第 3 个后: ");
    PrintDList(L);  // 10 99 30

    printf("被删除的是: %d\n", e); // 20

    printf("逆序: ");
    PrintDListReverse(L);  // 30 99 10

    return 0;
}
