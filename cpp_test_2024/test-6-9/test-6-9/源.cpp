#define _CRT_SECURE_NO_WARNINGS

////test 1 !!!!!!!!!!!!!!!!!!!!!!!!!!!!!
////main.cpp
//#include"date.h"
//#include<iostream>
//int main()
//{
//	Date d;					//Date d=Date();调用默认构造函数
//	d.Display();
//	Date d1(2012, 2, 10);		//调用构造函数
//	d1.Display();
//	long n = d1;				//调用成员转换函数
//	cout << n << endl;
//	Date d3(n);				//调用转换构造函数
//	cout << d3 << endl;			//调用插入符函数
//	cout << --d3 << endl;      //调用前--
//	cout << d3-- << endl;       //调用后--
//	return 0;
//}

////test 2 !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
////main.cpp文件
//#include"vector.h"
//#include <iostream>
//
//struct Employee
//{
//
//	int age;
//	double sal;
//};
////函数对象
//class MyCriterion
//{
//public:
//	bool operator()(const Employee& e1, const Employee& e2)const
//	{
//		return e1.age < e2.age;
//	}
//};
//template <class Iterator, class C>
//Iterator max(Iterator first, Iterator last, C cmp)
//{
//	Iterator m = first;
//	for (++first; first != last; ++first)
//		if (cmp(*m,*first))          //函数对象使用 ③
//			m = first;
//	return m;
//}
//int main()
//{
//	Vector<Employee> v;
//	Employee E1 = { 19,1000 };
//	v.Push_back(E1);
//	Employee E2 = { 20,1500 };
//	v.Push_back(E2);
//	Vector<Employee>::iterator itr;
//	cout << max<Vector, Vector, MyCriterion>(v.Begin(), v.End(), MyCriterion()) << endl;//迭代器的使用 ④ 
//
//		return 0;
//}

////test 3
//#include "fraction.h" 
//int main() 
//{ 
//	fraction f1(1, 3);
//	fraction f2(1, 6);
//	fraction f3;
//	f3 = f1 + f2; 
//	cout << f3 << endl;
//	fraction f4(1, 2);
//	f3 = f4 - f2; 
//	cout << f3 << endl;
//	f3 = f4 * f2;
//	cout << f3 << endl;
//	return 0;
//}

////test 4 !!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//typedef int Type;
//#include <iostream>
//#include "seqlist.h"
//void display_seqlist(Type* first, Type* last);
//int main()
//{
//	SeqList L;
//	L.InsertRear(5);
//	L.InsertRear(15);
//	L.InsertRear(20);
//	Type* p = L.Begin();
//	L.Insert(++p, 10);
//	display_seqlist(L.Begin(), L.End());
//	L.Erase(L.Begin());
//	display_seqlist(L.Begin(), L.End());
//	L.Clear();
//	return 0;
//}
//void display_seqlist(Type* first, Type* last)
//{
//
//	for (; first != last; ++first)
//		cout << *first << '\t';
//	cout << endl;
//}

//test 5
#include<iostream>
using namespace std;

class Course
{
private:
	int ID;
	int credit;
public:
	Course()
	{
		ID = 0;
		credit = 0;
	}
	Course(int i, int c)
	{
		ID = i;
		credit = c;
	}
	int get_credit()
	{
		return credit;
	}
	virtual int totalS() = 0;
	virtual float GPA() = 0;
};

class AdvanceMathematic : public Course
{
private:
	int exam;
	int dailywork;
public:
	AdvanceMathematic(): Course()
	{
		exam = 0;
		dailywork = 0;
	}
	AdvanceMathematic(int id, int credit, int exam, int dailywork) : Course(id , credit)
	{
		this->exam = exam;
		this->dailywork = dailywork;
	}
	int totalS()
	{
		return exam * 0.6 + dailywork * 0.4;
	}
	float GPA()
	{
		return totalS() / 10.0 - 5;
	}

};

class English : public Course
{
private:
	int exam;
	int dailywork;
public:
	English() : Course()
	{
		exam = 0;
		dailywork = 0;
	}
	English(int id, int credit, int exam, int dailywork) : Course(id, credit)
	{
		this->exam = exam;
		this->dailywork = dailywork;
	}

	int totalS()
	{
		return exam * 0.7 + dailywork * 0.3;
	}
	float GPA()
	{
		return totalS() / 10.0 - 5;
	}

};

class Cprogram : public Course
{
private:
	int exam;
	int dailywork;
public:
	Cprogram() : Course()
	{
		exam = 0;
		dailywork = 0;
	}
	Cprogram(int id, int credit, int exam, int dailywork) : Course(id, credit)
	{
		this->exam = exam;
		this->dailywork = dailywork;
	}

	int totalS()
	{
		return exam * 0.5 + dailywork * 0.5;
	}
	float GPA()
	{
		return totalS() / 10.0 - 5;
	}

};