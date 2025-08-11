#ifndef STACK_H
#define STACK_H

#include"list.h"

template<class T>
class Stack//标准C++库里的stack.h里的函数名都是小写开头，以示区别，这里都是大写开头
{
	 List<T> stackL;//链表
public:
	Stack(){}
	~Stack(){}
	int Size()const	{//求数据元素个数
		return stackL.Size();
	}
	bool Empty()const {//判空
		return stackL.Empty();
	}	
	const T& Top()const	{//返回栈顶元素的常量型引用
		return stackL.Back();
	}
	T Pop()	{//弹栈,这段代码与标准C++库里的stack.h里的pop()不同，标准C++里只弹出，不返回值，返回类型为void
		T item=stackL.Back();
		stackL.Pop_back();
		return item;
	}
	void Push(const T& item) {//压栈
		stackL.Push_back(item);
	}
	void Clear() { //清为空栈
		stackL.Clear();
	}
};

#endif
