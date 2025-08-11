#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>

//int main()
//{
//	int a = 2;
//	int b = 3;
//	int add(int, int);//声明函数
//	int c = add(a, b);
//	printf("%d", c);
//	return 0;
//}
//
//int add( int x,int y)
//{
//	return x + y;
//}


#include "add.h"
int main()//功能集成
{
	int a = 10;
	int b = 20;
	int c = add(a, b);
	printf("%d", c);
	return 0;
}