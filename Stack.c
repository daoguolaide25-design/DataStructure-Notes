#include <stdio.h>
#include <stdbool.h>

#define MAXSIZE 10

typedef struct Stack
{
    int data[MAXSIZE];
    int top;
} SqStack;

void InitStack(SqStack *S);     // 初始化
bool Push(SqStack *S, int e);   // 入栈
bool Pop(SqStack *S, int *e);   // 出栈

int main()
{
    SqStack S;
    InitStack(&S);
    
    // 测试
    for (int i = 1; i <= 10; i++) Push(&S, i * 10);
    int e;
    Pop(&S, &e); printf("出栈: %d\n", e);
    Pop(&S, &e); printf("出栈: %d\n", e);

    return 0;
}

// 初始化
void InitStack(SqStack *S)
{
    S->top = -1;
}

// 入栈
bool Push(SqStack *S, int e)
{
    if (S->top == MAXSIZE - 1)   return false;  // 栈满

    S->top++;
    S->data[S->top] = e;
    return true;
}

// 出栈
bool Pop(SqStack *S, int *e)
{
    if (S->top == -1)   return false;   // 空栈

    *e = S->data[S->top];
    S->top--;
    return true;
}