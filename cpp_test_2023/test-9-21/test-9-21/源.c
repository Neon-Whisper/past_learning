#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int fei(int x)
{
	int a = 1;
	int b = 1;
	int c = 1;
	while (x >= 2)
	{
		c = a + b;
		a = b;
		b = c;
		x--;
	}
	return c;
}
int main()//求斐波那契数列，但循环写法
{
	int a = 0;
	scanf("%d", &a);
	printf("%d", fei(a));
	return 0;
}