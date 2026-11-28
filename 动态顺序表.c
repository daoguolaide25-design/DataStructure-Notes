#include<stdio.h>
#include<stdlib.h>
#include <stdbool.h>
typedef struct
{
	int *data;
	int length;
	int Maxsize;
}	Seqlist;
void Initlist(Seqlist *L, int cap);			//初始化函数
void PrintList(Seqlist L);					//打印
bool Insertlist(Seqlist *L, int i, int e);	//插入 
bool DeleteList(Seqlist *L, int i, int *e);	//删除 
bool GetElem(Seqlist L, int i, int *e);		//按位查找 
int LocateElem(Seqlist L, int e);			//按值查找 
int Length(Seqlist L);						//表长 
void DestoryList(Seqlist *L);				//销毁 

int main()
{
	int deleted_val;
	Seqlist L;
	int val;
	Initlist(&L,10);
	Insertlist(&L, 1, 10);
	Insertlist(&L, 2, 12);
	Insertlist(&L, 3, 13);
	Insertlist(&L, 4, 15);
	Insertlist(&L, 5, 20);
	PrintList(L);
	Insertlist(&L, 2, 99);
	PrintList(L); 
	DeleteList(&L, 2, &deleted_val);
	PrintList(L); 
	if (GetElem(L, 2, &val)) 
	{
        printf("第2项位：%d\n", val); 
    }
	int pos = LocateElem(L, 15);
    printf("值为15的项数为：%d\n", pos); 
    printf("表长为：%d\n", Length(L));
    DestoryList(&L);
	return 0;
}

//初始化函数
void Initlist(Seqlist *L, int cap)
{
	L->length = 0;
	L->Maxsize = cap;
	L->data = (int *)malloc(L->Maxsize * sizeof(int));
	
	if(L->data==NULL)
	{
		printf("内存分配失败\n");
		exit(1);	//退出程序 
	}
}	

//打印
void PrintList(Seqlist L)
{
	int i;
	for(i=0; i<L.length; i++)
	{
		printf("%d\t", L.data[i]);
	}
	printf("\n");
} 

//插入 
bool Insertlist(Seqlist *L, int i, int e)
{
	if(i<1 || i>L->length+1)	return false;
	if(L->length>=L->Maxsize)	return false;
	
	int j;
	for(j=L->length; j>=i; j--)
	{
		L->data[j] = L->data[j-1];
	}
	L->data[i-1] = e;
	L->length++;		//长度加一
	return true;
}

//删除 
bool DeleteList(Seqlist *L, int i, int *e)
{
	//边界检查 
	if(i<1||i>L->length)	return false;
	if(L->data == 0)	return false;
	
	//保存被删除数据
	*e = L->data[i-1];
	//后面元素前移
	int j;
	for(j=i; j<L->length; j++)
		L->data[j-1] = L->data[j];
	L->length--;
	return true;
}

//按位查找 
bool GetElem(Seqlist L, int i, int *e)
{
	if(i<1||i>L.length)	return false;
	
	*e = L.data[i-1];
	return true;
}

//按值查找
int LocateElem(Seqlist L, int e)
{
	int i=0;
	for(i=1; i<L.length; i++)
	{
		if(e==L.data[i])
		return i+1;		//表的下标 
	}
	printf("没找到喔~\n");
	return 0;
} 

//表长 
int Length(Seqlist L)
{
	return(L.length);
}

//销毁
void DestoryList(Seqlist *L)
{
	free(L->data);
	L->data = NULL;	//防野指针
	L->length = 0;
	L->Maxsize = 0;
	printf("销毁成功\n");
} 


