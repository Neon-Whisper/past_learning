#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
using namespace std;


template <class T_name, class T_num>
class Person
{
	friend void showa(Person<T_name, T_num> a);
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

template <class T_name, class T_num>
void showa(Person<T_name, T_num> a)
{
	cout << a.name << ' ' << a.num << endl;
}