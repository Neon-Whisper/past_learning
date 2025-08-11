#define _CRT_SECURE_NO_WARNINGS
#include"SL.h"

void test01()
{
	//创建四个节点
	SLNode* node1 = new(SLNode);
	node1->data = 1;

	SLNode* node2 = new(SLNode);
	node2->data = 2;

	SLNode* node3 = new(SLNode);
	node3->data = 3;

	SLNode* node4 = new(SLNode);
	node4->data = 4;
	//链接
	node1->next = node2;
	node2->next = node3;
	node3->next = node4;
	node4->next = NULL;
	
	SLNode* tmp1 = node1;
	//测试
	SLPrint(tmp1);
	//SLPushBack(&tmp1,5);
	//SLPushHead(&tmp1, 5);
	//SLPrint(tmp1);
	
	//SLPopBack(&tmp1);
	//SLPrint(tmp1);
	//SLPopHead(&tmp1);
	//SLPrint(tmp1);

	//SLInsert(&tmp1, SLFind(tmp1, 1), 9);
	//SLPrint(tmp1);

	//SLInsertAfter(SLFind(tmp1, 3), 9);
	//SLPrint(tmp1);

	//SLErase(&tmp1, SLFind(tmp1, 3));
	//SLPrint(tmp1);

	//SLEraseAfter(SLFind(tmp1, 2));
	//SLPrint(tmp1);

	SLDestory(&tmp1);
	SLPrint(tmp1);
}

void test02()
{
	SLNode* plist = NULL;
	SLPushBack(&plist,5);
	SLPrint(plist);
}

int main()
{
	test01();
	//test02();
	return 0;
}
