#pragma once
#include<iostream>
#include<stdlib.h>
#include<assert.h>
using namespace std;

typedef int SLType;
//指针节点
struct SLNode
{
	SLType data;
	SLNode* next;
};

//打印
void SLPrint(SLNode* phead);
//申请节点
SLNode* SLBuyNode(SLType x);
//头插
void SLPushHead(SLNode** phead, SLType x);
//尾插
void SLPushBack(SLNode** phead, SLType x);
//尾删
void SLPopBack(SLNode** phead);
//头删
void SLPopHead(SLNode** phead);
//查找
SLNode* SLFind(SLNode* phead, SLType x);
//指定位置前插
void SLInsert(SLNode** pphead, SLNode* pos, SLType x);
//指定位置后插
void SLInsertAfter(SLNode* pos, SLType x);
//删指定节点
void SLErase(SLNode** pphead, SLNode* pos);
//删除指定后的节点
void SLEraseAfter(SLNode* pos);
//销毁链表
void SLDestory(SLNode** pphead);