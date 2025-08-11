#pragma once
#include<iostream>
using namespace std;

//模板数组类
template<class T>
class Arr
{
private:
	T* address;
	int capacity;
	int size;
public:
	Arr(int capacity)//构造函数
	{
		this->capacity = capacity;
		this->size = 0;
		this->address = new T[capacity];
	}

	Arr(const Arr& a)//拷贝构造
	{
		this->capacity = a.capacity;
		this->size = a.size;
		this->address = new T[a.capacity];//深拷贝
		for (int i = 0; i < a.size; i++)
		{
			this->address[i] = a.address[i];
		}
	}

	Arr& operator = (const Arr &a)//重载=，防止浅拷贝
	{
		if (this->address != NULL)
		{
			delete[] this->address;
			this->address = NULL;
			this->size = 0;
			this->capacity = 0;
		}
		this->capacity = a.capacity;
		this->size = a.size;
		this->address = new T[a.capacity];//深拷贝
		for (int i = 0; i < a.size; i++)
		{
			this->address[i] = a.address[i];
		}
		return *this;
	}

	void Pushback(const T& val)//尾插法
	{
		if (this->capacity == this->size)
		{
			return;
		}
		this->address[this->size] = val;
		size++;
	}

	void Popback()//尾删法
	{
		if (this->size == 0)
		{
			return;
		}
		size--;
	}

	T & operator[](int i)//下标访问
	{
		return this->address[i - 1];
	}

	int getc()//返回容量
	{
		return this->capacity;
	}

	int gets()//返回大小
	{
		return this->size;
	}

	void print()//逐个打印
	{
		for (int i = 0; i < this->size; i++)
		{
			cout << address[i] << ' ';
		}
		cout << endl;
	}

	~Arr()//析构函数
	{
		if (address != NULL)
		{
			delete[] this->address;
			address = NULL;
		}
	}
};