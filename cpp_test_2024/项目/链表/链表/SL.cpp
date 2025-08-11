#define _CRT_SECURE_NO_WARNINGS
#include"SL.h"

//打印
void SLPrint(SLNode* phead)
{
	SLNode* tmp = phead;
	while (tmp)
	{
		cout << tmp->data << ' ';
		tmp = tmp->next;
	}
	cout << endl;
}

//申请节点
SLNode* SLBuyNode(SLType x)
{
	SLNode* pcur = new(SLNode);
	pcur->data = x;
	pcur->next = NULL;
	return pcur;
}

//头插
void SLPushHead(SLNode** phead, SLType x)
{
	assert(phead);
	SLNode* newnode = SLBuyNode(x);
	SLNode* p = *phead;
	newnode->next = *phead;
	*phead = newnode;
}

//尾插
void SLPushBack(SLNode** phead, SLType x)
{
	assert(phead);
	SLNode* ptail = *phead;
	//判断是否空链表
	if (ptail == NULL)
	{
		ptail = SLBuyNode(x);
	}
	else
	{
		//找尾
		while (ptail->next)
		{
			ptail = ptail->next;
		}
		//建立新的节点
		ptail->next = SLBuyNode(x);
	}
}

//尾删
void SLPopBack(SLNode** phead)
{
	assert(phead && *phead);
	SLNode* ptail = *phead;
	SLNode* pcur = *phead;
	if (ptail->next == NULL)
	{
		delete(ptail);
		ptail = NULL;
	}
	else
	{
		//找尾
		while (ptail->next)
		{
			pcur = ptail;
			ptail = ptail->next;
		}
		delete(ptail);
		ptail = NULL;
		pcur->next = NULL;
	}
}

//头删
void SLPopHead(SLNode** phead)
{
	assert(phead && *phead);
	SLNode* next = (*phead)->next;
	delete(*phead);
	*phead = next;
}

//查找
SLNode* SLFind(SLNode* phead, SLType x)
{
	SLNode* pcur = phead;
	while (pcur)
	{
		if (pcur->data == x)
		{
			return pcur;
		}
		pcur = pcur->next;
	}
}

//指定位置前插
void SLInsert(SLNode** pphead, SLNode* pos, SLType x)
{
	assert(pphead && *pphead);
	assert(pos);
	SLNode* newnode = SLBuyNode(x);
	SLNode* prev = *pphead;
	if (pos == prev)
	{
		SLPushHead(pphead, x);
	}
	else
	{
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		newnode->next = pos;
		prev->next = newnode;
	}
}

//指定位置后插
void SLInsertAfter(SLNode* pos, SLType x)
{
	assert(pos);
	SLNode* newnode = SLBuyNode(x);
	newnode->next = pos->next;
	pos->next = newnode;
}

//删指定节点
void SLErase(SLNode** pphead, SLNode* pos)
{
	assert(pphead && *pphead);
	assert(pos);
	SLNode* prev = *pphead;
	if (*pphead == pos)
	{
		SLPopHead(pphead);
	}
	else
	{
		while (prev->next != pos)
		{
			prev = prev->next;
		}
		prev->next = pos->next;
		delete(pos);
		pos = NULL;
	}
}

//删除指定后的节点
void SLEraseAfter(SLNode* pos)
{
	assert(pos);
	SLNode* delnode = pos->next;
	pos->next = delnode->next;
	delete(delnode);
	delnode = NULL;
}

//销毁链表
void SLDestory(SLNode** pphead)
{
	assert(pphead && *pphead);
	SLNode* pcur = *pphead;
	while (pcur != NULL)
	{
		//SLNode* delnode = pcur;
		//pcur = pcur->next;
		//delete(delnode);
		//delnode = NULL;

		SLNode* nextnode = pcur->next;
		delete(pcur);
		pcur = nextnode;
	}
}