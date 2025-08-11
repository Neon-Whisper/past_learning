#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
using namespace std;

//类外重载
//class person
//{
//public:
//	int p;
//	person()
//	{
//
//	}
//	person(int p)
//	{
//		this->p = p;
//	}
//
//	person(person & p)
//	{
//		this->p = p.p;
//	}
//
//	void print()
//	{
//		cout << p << endl;
//	}
//	friend person operator + (person a, person b);
//
//};
//
//person operator + (person a, person b)
//{
//	person tmp;
//	tmp.p = a.p + b.p;
//	return tmp;
//}
//
//int main()
//{
//	person a(3);
//	person b(5);
//	person c;
//	c = a + b;
//	c.print();
//	return 0;
//}


////类内重载
//class person
//{
//public:
//	int p;
//	person()
//	{
//
//	}
//	person(int p)
//	{
//		this->p = p;
//	}
//
//	person(person& p)
//	{
//		this->p = p.p;
//	}
//
//	void print()
//	{
//		cout << p << endl;
//	}
//	person operator + (person a)
//	{
//		person tmp;
//		tmp.p = a.p + this->p;
//		return tmp;
//	}
//
//};
//
//
//int main()
//{
//	person a(3);
//	person b(5);
//	person c;
//	c = a + b;
//	c.print();
//	return 0;
//}