#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include"标头.hpp"
using namespace std;

int main()
{
	Arr<int>a(5);//新建一个
	for (int i = 2; i < 7; i++)
	{
		a.Pushback(i);
	}
	a.print();//测试Pushback和print

	//for (int i = 1; i <= 5; i++)//测试[]
	//{
	//	cout << a[i] << ' ';
	//}

	a.Popback();
	a.print();//测试Popback
	cout << a.gets()<< endl;
	cout << a.getc()<< endl;
	return 0;
}