#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<vector>
using namespace std;

int main()
{
	vector<int> v;//创建一个容器
	v.push_back(10);//尾插一个数
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);

	vector<int>::iterator itbegin = v.begin();//起始迭代器，指向第一个
	vector<int>::iterator itend = v.end();//结束迭代器，指向最后一个的下一位 

 	return 0;
}