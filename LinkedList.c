#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
//定义 
typedef struct LNode {
	int data;
	struct LNode *next;
} LNode, *LinkList;

bool Initlist(LinkList *L);					//初始化 
bool InsertTail(LinkList L, int e); 		//建立
bool Insertlist(LinkList L, int i, int e); 	//插入
bool Deletelist(LinkList L, int i, int *e);	//删除 
void Printlist(LinkList L);					//打印 
LinkList Createlisthead(int arr[], int n);	//头插法 
LinkList LocateElem(LinkList L, int e); 	//按值查找 
LinkList Reverselist(LinkList L);			//链表反转 

int main()
{
	//初始化测试 
	LinkList L;
	Initlist(&L);
	//尾插法测试 
	Insertlist(L,1,10);
	Insertlist(L,2,20);
	Insertlist(L,3,30);
	//打印测试 
	Printlist(L);
	Insertlist(L,2,99);
	Printlist(L);
	//删除测试 
	int e;
	Deletelist(L, 3, &e);
	Printlist(L);
	printf("e=%d\n", e);
	//头插法测试
	int arr[] = {10,20,30};
	LinkList L2 = Createlisthead(arr,3);
	Printlist(L2);
	//按值查找测试 
	LNode *result = LocateElem(L2, 20);
	printf("您要查找的值为%d,查找到的地址为：%p\n",result->data, (void*)result);	//%p类型必须是void 
	//反转测试 
	LinkList L3;
    Initlist(&L3);
    Insertlist(L3, 1, 10);
    Insertlist(L3, 2, 20);
    Insertlist(L3, 3, 30);

    printf("反转前: ");
    Printlist(L3); // 10 -> 20 -> 30 -> NULL

    Reverselist(L3);

    printf("反转后: ");
    Printlist(L3); // 30 -> 20 -> 10 -> NULL
	return 0;
}

//初始化 
bool Initlist(LinkList *L)
{
	*L = (LNode*)malloc(sizeof(LNode));
	if(*L==NULL)	return false;
	(*L)->data = 0;
	(*L)->next = NULL;
	return true;
}

//建立
bool InsertTail(LinkList L, int e)
{
	LNode *newNote = (LNode*)malloc(sizeof(LNode));
	if(newNote == NULL)		return false;
	newNote->data = e;
	newNote->next = NULL;
	
	LNode *tail = L;
	while( tail!=NULL )
	{
		tail = tail->next;
	}
	tail->next = newNote;
	return true;
}

//插入
bool Insertlist(LinkList L, int i, int e)
{
	if (i<1)	return false;
	
	LNode *p = L;
	int j = 0;		//要指向目标前一个表 
	
	while(p!=NULL && j<i-1) 
	{
		p = p->next;
		j++;		//指向的表数 
	}
	
	if(p == NULL)	return false;
	
	LNode *newNote =  (LNode*)malloc(sizeof(LNode));
	newNote->data = e;
	newNote->next = p->next;
	p->next = newNote;
}

//删除 
bool Deletelist(LinkList L, int i, int *e)
{
	if(i<1)		return false;
	
	LNode *p = L;
	int j = 0;	
	
	while(p!=NULL && j<i-1) 	//查找目标 
	{
		p = p->next;
		j++;		
	}
	
	if(p == NULL)	return false;
	
	LNode *q = p->next;
	*e = q->data;				//记录删除数据 
	p->next = q->next;			//q的前一个表指向q的后一个表 
	free(q);		//必须用括号 
}

//打印 
void Printlist(LinkList L)
{
	if(L==NULL)		return;
	
	LNode *p = L->next;
	while(p != NULL)
	{
		printf("%d\t", p->data);
		p = p->next;
	}
	printf("NULL\n");
}

//头插法 
LinkList Createlisthead(int arr[], int n)
{
	LNode *head = (LNode *)malloc(sizeof(LNode));
	if(head == NULL)	return NULL;
	head->next = NULL;
	head->data = 0;
	
	int i;
	for(i=0; i<n; i++)
	{
		LNode *newNode = (LNode *)malloc(sizeof(LNode));
		if(newNode == NULL)		return NULL;
		
		newNode->data = arr[i];		//输入数据 
		newNode->next = head->next;	
		head->next = newNode;
	}
	return head;
}

//按值查找 
LinkList LocateElem(LinkList L, int e)
{
	LNode *p = L->next;
	
	while(p!=NULL && p->data != e)	//查找 
	{
		p = p->next;
	}
	return p;
}

//链表反转
LinkList Reverselist(LinkList L)
{
	if(L == NULL)	return L;
	
	LNode *pre = NULL;
	LNode *cur = L->next;
	LNode *next = NULL;
	
	while(cur != NULL)
	{
		next = cur->next;
		cur->next = pre;	
		pre = cur;	
		cur = next;			 
	}						
	
	L->next = pre;
	return L;
} 
/**
next探路到下一个表，再把当前表的next方向指向pre， 
而pre指向cur前一个表，所以此时的next指向前一个表。 
以此类推，最后就是从后往前的表了。
*/ 
