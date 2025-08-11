#pragma once
#include<iostream>
using namespace std;

//基于数组的循环队列(牺牲一个位置)
#define MAX_C 20
typedef int type;
class queue
{
public:
	type val[MAX_C];
	int front;
	int rear;

	queue();//初始化

	bool QueueEmpty();//判队列空
	bool QueueFull();//判队列满
	void EnQueue(type x);//入队
	void DeQueue(type& x);//出队
	void GetHead(type& x);//读队头元素
	int QueueLength();//输出队列长度
	void PrintQueue();//输出队列
};

queue::queue()//初始化
{
	front = 0;
	rear = 0;
}
bool queue::QueueEmpty()//判队列空
{
	if (front == rear)
	{
		return true;
	}
	else
	{
		return false;
	}
}
bool queue::QueueFull()//判队列满
{
	if ((rear + 1) % MAX_C == front % MAX_C)
	{
		return true;
	}
	else
	{
		return false;
	}
}
void queue::EnQueue(type x)//入队
{
	if (QueueFull())
	{
		cout << "满了" << endl;
		return;
	}
	val[rear++] = x;
}
void queue::DeQueue(type& x)//出队
{
	if (QueueEmpty())
	{
		cout << "无法读取队列" << endl;
		return;
	}
	x = val[front++];
}
void queue::GetHead(type& x)//读队头元素
{
	if (QueueEmpty())
	{
		cout << "无法读取队列" << endl;
		return;
	}
	x = val[front];
}
int queue::QueueLength()//输出队列长度
{
	return (rear % MAX_C) - (front % MAX_C);
}
void queue::PrintQueue()//输出队列
{

	for (int i = front; i < front+QueueLength(); i++)
	{
		cout << val[i] << ' ';
	}
}
