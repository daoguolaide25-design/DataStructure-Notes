#include <stdio.h>
#include <stdbool.h>

#define MAXSIZE 10  //存9个

typedef struct 
{
    int data[MAXSIZE];
    int front;
    int rear;
} SqQueue;

void InitQueue(SqQueue *Q);         // 初始化
bool IsEmpty(SqQueue *Q);           // 判空
bool IsFull(SqQueue *Q);            // 判满
bool EnQueue(SqQueue *Q, int e);    // 入队
bool DeQueue(SqQueue *Q, int *e);   // 出队

int main()
{
    SqQueue Q;
    InitQueue(&Q);
    
    // 入队1到9
    for (int i = 1; i <= 9; i++) 
    {
        EnQueue(&Q, i);
    }
    
    // 检查队满
    printf("队满了吗？%s\n", IsFull(&Q) ? "是" : "否");

    // 出队两个
    int e;
    DeQueue(&Q, &e); printf("出队: %d\n", e);
    DeQueue(&Q, &e); printf("出队: %d\n", e);

    // 再入队10（验证循环是否有效）
    EnQueue(&Q, 10);
    
    // 打印队列剩余元素
    printf("当前队列: ");
    while (!IsEmpty(&Q))    // 未满则继续
    {
        DeQueue(&Q, &e);
        printf("%d ", e);
    }
    printf("\n");
    return 0;
}

// 初始化
void InitQueue(SqQueue *Q)
{
    Q->front = 0;
    Q->rear = 0;
}

// 判空
bool IsEmpty(SqQueue *Q)
{
    return Q->front == Q->rear;
}

// 判满
bool IsFull(SqQueue *Q)
{
    return (Q->rear+1) % MAXSIZE == Q->front;
}

// 入队
bool EnQueue(SqQueue *Q, int e)
{
    if(IsFull(Q))      return false;

    Q->data[Q->rear] = e;
    Q->rear = (Q->rear + 1) % MAXSIZE;
    return true;
}

// 出队
bool DeQueue(SqQueue *Q, int *e)
{
    if(IsEmpty(Q))      return false;

    *e = Q->data[Q->front];
    Q->front = (Q->front + 1) % MAXSIZE;
    return true;
}