#pragma once
#include<iostream>
#include<vector>
using namespace std;

//基于vector的顺序栈

typedef int type;
class stack
{
public:
	vector<type> val;

	stack();//初始化
	~stack();//销毁

	bool StackEmpty();//是否为空
	void Push(type x);//进栈
	type Pop();// 出栈
	type GetTop();// 读栈顶元素
};

stack::stack(){}//初始化
stack::~stack(){}//销毁

bool stack::StackEmpty()//是否为空
{
	if (val.empty())
	{
		return true;
	}
	else
	{
		return false;
	}
}

void stack::Push(type x)//进栈
{
	val.push_back(x);
}

type stack::Pop()// 出栈
{
	if (StackEmpty())
	{
		perror(0);
		return NULL;
	}
	type ret = val.back();
	val.pop_back();
	return ret;
}

type stack::GetTop()// 读栈顶元素
{
	if (StackEmpty())
	{
		perror(0);
		return NULL;
	}

	return val.back();
}