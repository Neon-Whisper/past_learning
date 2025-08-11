#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int fei(int x)
{
	if (x <= 2)
	{
		return 1;
	}
	else
	{
		return (fei(x - 1) + fei(x - 2));
	}
}
int main()//求第n个斐波那契数列
{
	int a = 0;
	scanf("%d", &a);
	printf("%d",fei(a));
	return 0;
}