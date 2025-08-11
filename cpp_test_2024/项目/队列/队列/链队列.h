#pragma once
#include<iostream>
#include<list>
using namespace std;

//基于list的链队列
typedef int type;
class queue
{
public:
	list<type> val;

	void EnQueue(type x);//入队
	void DeQueue(type& x);//出队
	void GetHead(type& x);//读队头元素
	int QueueLength();//输出队列长度
	void PrintQueue();//输出队列
};

void queue::EnQueue(type x)//入队
{
	val.push_back(x);
}
void queue::DeQueue(type& x)//出队
{
	x = val.front();
	val.pop_front();
}
void queue::GetHead(type& x)//读队头元素
{
	x = val.front();
}
int queue::QueueLength()//输出队列长度
{
	return val.size();
}
void queue::PrintQueue()//输出队列
{
	list<type>::iterator x = val.begin();
	int size = QueueLength();
	for (int i = 0; i < size; i++)
	{
		cout << *x << ' ';
		x++;
	}
}
