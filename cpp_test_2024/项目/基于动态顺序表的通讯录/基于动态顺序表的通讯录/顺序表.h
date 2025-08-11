#pragma once
#include<iostream>
#include<assert.h>
using namespace std;

typedef int SLtype;
//顺序表
//数组指针 数量 容量
struct SL
{
	SLtype* arr;
	int size;
	int capacity;
};

//初始化
void SLInit(SL* ps);
//销毁
void SLDestory(SL* ps);
//尾插
void SLPushBack(SL* ps, SLtype x);
//头插
void SLPushFront(SL* ps, SLtype x);
//中插
void SLInsert(SL* ps, SLtype x, int pos);
//尾删
void SLPopBack(SL* ps);
//头删
void SLPopFront(SL* ps);
//中删
void SLErase(SL* ps, int pos);
////查找
int SLFind(SL* ps, SLtype x);
//检查空间
void SLCheck(SL* ps);

//初始化
void SLInit(SL* ps)
{
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//销毁
void SLDestory(SL* ps)
{
	delete[](ps->arr);
	//ps->arr = NULL;
	ps->size = ps->capacity = 0;
}
//检查空间
void SLCheck(SL* ps)
{
	if (ps->capacity == ps->size)//判断是否不够
	{
		int newcapacity = ps->capacity == 0 ? 4 : (2 * sizeof(SLtype) * ps->capacity);
		SLtype* tmp = (SLtype*)realloc(ps->arr, newcapacity);
		if (tmp == NULL)//判断新数组是否扩容失败
		{
			perror("realloc false");//报错
			exit(1);//直接退出
		}
		ps->arr = tmp;
		ps->capacity = newcapacity;
	}
}
//尾插
void SLPushBack(SL* ps, SLtype x)
{
	assert(ps);
	SLCheck(ps);
	ps->arr[ps->size++] = x;
}
//头插
void SLPushFront(SL* ps, SLtype x)
{
	assert(ps);
	SLCheck(ps);
	for (int i = ps->size; i > 0; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[0] = x;
	ps->size++;
}
//中插
void SLInsert(SL* ps, SLtype x, int pos)
{
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	SLCheck(ps);
	for (int i = ps->size; i > pos - 1; i--)
	{
		ps->arr[i] = ps->arr[i - 1];
	}
	ps->arr[pos - 1] = x;
	ps->size++;
}
//尾删
void SLPopBack(SL* ps)
{
	assert(ps);
	ps->size--;
}
//头删
void SLPopFront(SL* ps)
{
	assert(ps);
	for (int i = 0; i < ps->size; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}
//中删
void SLErase(SL* ps, int pos)
{
	assert(ps);
	assert(pos >= 0 && pos <= ps->size);
	for (int i = pos - 1; i < ps->size; i++)
	{
		ps->arr[i] = ps->arr[i + 1];
	}
	ps->size--;
}

//查找
int SLFind(SL* ps, SLtype x)
{
	assert(ps);
	for (int i = 0; i < ps->size; i++)
	{
		if (ps->arr[i] == x)
		{
			cout << "找到了，在第" << i + 1 << "个位置。" << endl;
			return i + 1;
		}
	}
	cout << "没找到。" << endl;
	return -1;
}