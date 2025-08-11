#pragma once
#include<iostream>
#include<list>
using namespace std;

//基于list的链栈
typedef int type;
class stack
{
public:
	list<type> val;

	stack();//初始化
	~stack();//销毁

	void Push(type x);//进栈
	type Pop();// 出栈
	type GetTop();// 读栈顶元素
};

stack::stack(){}//初始化

stack::~stack()//销毁
{
	val.clear();
}

void stack::Push(type x)//进栈
{
	val.push_back(x);
}
type stack::Pop()// 出栈
{
	type ret = val.back();
	val.pop_back();
	return ret;
}
type stack::GetTop()// 读栈顶元素
{
	return val.back();
}