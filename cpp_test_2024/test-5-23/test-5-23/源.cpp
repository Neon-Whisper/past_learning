#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
//#include"标头.hpp"
using namespace std;

//template <class T>
//class Person
//{
//public:
//	Person(T num)
//	{
//		this -> number = num;
//	}
//	void Show()
//	{
//		cout << number << endl;
//	}
//private:
//	T number;
//
//};
//
//template <class T>
//void add(T a, T b)
//{
//	cout << a + b << endl;
//}
//
//
//
//
//int main()
//{
//	Person<int> a (1);
//	a.Show();
//	Person<char> b('a');
//	b.Show();
//
//	add(1, 2);
//	add<char>('a','b');
//
//}

//////////////////////////////////////////////////////

//template <class T_name,class T_num>
//class Person
//{
//public:
//	Person(T_name name, T_num num);
//	//{
//	//	this->name = name;
//	//	this->num = num;
//	//}
//	void show();
//	//{
//	//	cout << name << ' '<< num << endl;
//	//}
//private:
//	T_name name;
//	T_num num;
//};
//
//template <class T_name, class T_num>
//Person<T_name,T_num>::Person(T_name name, T_num num)
//{
//	this->name = name;
//	this->num = num;
//}
//
//template <class T_name, class T_num>
//void Person<T_name, T_num>::show()
//{
//	cout << name << ' '<< num << endl;
//
//}

//template<class T>
//void printp(T a)
//{
//	a.show();
//}


/// ////////////////////////

//友元函数类外实现
template <class T_name, class T_num>
class Person;


template <class T_name, class T_num>
void showa(Person<T_name, T_num> a)
{
	cout << a.name << ' ' << a.num << endl;
}

template <class T_name, class T_num>
class Person
{
	friend void showa<>(Person<T_name, T_num> a);//友元函数

public:
	Person(T_name name, T_num num);
	void show();
private:
	T_name name;
	T_num num;
};

template <class T_name, class T_num>
Person<T_name, T_num>::Person(T_name name, T_num num)
{
	this->name = name;
	this->num = num;
}

template <class T_name, class T_num>
void Person<T_name, T_num>::show()
{
	cout << name << ' ' << num << endl;

}



int main()
{
	int num = 20;
	string name = "TOM";
	Person<string, int> p(name, num);
	Person<string, int> a("JERRY", 30);
	//p.show();
	//printp(p);
	showa(a);
	return 0;
}