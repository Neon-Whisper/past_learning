#pragma once
typedef int Type;
#include <stdlib.h>
#include <iostream>
using namespace std;

class SeqList
{
private:
	Type* data;
	int size;
	int max;
	void Error(const char* s)
	{
		cout << s; 
		exit(1); 
	}
public:
	SeqList(int n = 100);      //构造函数
	SeqList(const SeqList& l);
	~SeqList() { delete[] data; }

	void InsertRear(const Type& item);   //尾插函数
	void Insert(Type* itr, const Type& item);   //插入函数
	void Erase(Type* itr);          //删除函数
	void Clear() { size = 0; }         //清表函数
                                       //取下表运算符重载函数
	Type& operator[](const int id)    //取下标运算符重载函数const①
	{
			if (id<0 || id>this->size - 1)
				Error("id is illegal!\n");
			return this->data[id];

	}
		int Size()const
	{
		//求当前有效数据个数函数②
			int i = max-1,sum=0;
			for (i = max -1; i >=0; i--)
			{
				if (data[i] != 0)
				{
					sum++;
				}
			}
			return max-sum;
	}         
	int Empty()const { return size == 0; }  //判断是否为空函数
	int Full()const { return size == max; }  //删除是否为满函数
	Type* Begin() { return data; }      //返回首元素地址函数
	Type* End() { return data + size; }   //返回尾元素后一位地址函数  


};
SeqList::SeqList(int n)
{
	int * data = new int[n];    //为data分配空间③  
		if (data == NULL)
			Error("Memory allocation error\n");
	size = 0;
	max = n;
}
void SeqList::InsertRear(const Type& item)
{
	if (size == max)
		Error("InsertRear:list is full!\n");
	data[size] = item;
	size++;
}
SeqList::SeqList(const SeqList& l)
{
	data = new Type[l.max];
	if (data == NULL)
		Error("Memory allocation error\n");
	for (int i = 0; i < l.size; ++i)
		data[i] = l.data[i];
	size = l.size;
	max = l.max;

}
void SeqList::Insert(Type* itr, const Type& item)
{
	for (Type* p = data + size, *q = data + size - 1; p != itr; --p, --q)
		*p = *q;
	*itr = item;
	size++;
}
void SeqList::Erase(Type* itr)//删除函数
{
	for (Type* p = itr, *q = itr + 1; q != data + size; ++p, ++q)
	{
		*p = *q;
		//修改数据成员④
		*q++;
	}

	                           
}
//
//Type& SeqList::operator[](int id)
//{
//	if (id<0 || id>size - 1)
//		Error("id is illegal!\n");
//	return data[id];
//}
