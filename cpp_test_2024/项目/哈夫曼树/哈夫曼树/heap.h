#pragma once
#include<iostream>
#include<queue>
using namespace std;

template<class T>
class heap
{
private:
	T h[100];
	int size;
	void Down(int c);//向下调整
	void Up(int c);//向上调整
public:
	heap()
	{
		size = 0;
	}
	bool empty() { return (!size); }//判空
	int Size() { return size; }//堆大小
	void insert(T x);//插入
	T Top() { return h[1]; }//取最小值（首元素）
	void DelMin();//删除最小值（首元素）
	void Creat(int a[100], int n);//创建堆
	//void Print();//打印堆
};

//函数实现：
//向下调整
template<class T>
void heap<T>::Down(int c)
{
	int t = c;
	if (c * 2 <= size && (int)h[c * 2] < (int)h[t]) t = c * 2;
	if (c * 2 + 1 <= size && (int)h[c * 2 + 1] < (int)h[t]) t = c * 2 + 1;
	if (t != c)
	{
		T tmp = h[c];
		h[c] = h[t];
		h[t] = tmp;
		Down(t);
	}
}

//向上调整
template<class T>
void heap<T>::Up(int c)
{
	while (c / 2 && (int)h[c / 2] > (int)h[c])
	{
		T tmp = h[c/2];
		h[c/2] = h[c];
		h[c] = tmp;
		c /= 2;
	}
}

//插入
template<class T>
void heap<T>::insert(T x)//插入
{
	h[++size] = x;
	Up(size);
}

//删除最小值（首元素）
template<class T>
void heap<T>::DelMin()
{
	h[1] = h[size];
	size--;
	Down(1);
}

//创建堆
template<class T>
void heap<T>::Creat(int a[100], int n)
{
	for (int i = 1; i < 100; i++)
	{
		h[i] = a[i-1];
	}
	size = n;
	for (int i = size / 2; i>0; i--)
	{
		Down(i);
	}
}

////打印堆
//template<class T>
//void heap<T>::Print()
//{
//	for (int i = 0; i < 7; i++)
//	{
//		int t = h.Top();
//		cout << t << ' ';
//	}
//
//}
