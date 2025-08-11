#pragma once
#include<iostream>
#include<stdlib.h>
#include<assert.h>
#include"contact.h"
#include<string>
using namespace std;

//顺序表类型
typedef PeoInfo SLtype;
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
//int SLFind(SL* ps, SLtype x);
//检查空间
void SLCheck(SL* ps);
