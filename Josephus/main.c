#include "Josephus.h"

int main()
{
    int n = 5; // 5 个人
    int m = 3; // 报数报到 3 的出列

    printf("有 %d 个人，报到 %d 的人出列：\n", n, m);
    LinkList L = CreateJosephus(n);
    Josephus(L, m);

    return 0;
}