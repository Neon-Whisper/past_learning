#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//交换两个变量（不创建临时变量）
int main()
{
	int a = 2, b = 8;
	a = a ^ b;
	b = a ^ b;
	a = a ^ b;
	printf("a=%d b=%d", a, b);
	return 0;
}

//统计二进制中1的个数
int main()
{
	int n = 0,i = 0,count = 0;
	scanf("%d", &n);
	for (i = 0; i < 32; i++)
	{
		if (((n >> i) & 1) == 1)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}

//求两个数二进制中不同位的个数
int main()
{
	int a = 0, b = 0,i=0,count=0;
	scanf("%d %d", &a, &b);
	int n = a ^ b;
	for (i = 0; i < 32; i++)
	{
		if (((n >> i) & 1) == 1)
		{
			count++;
		}
	}
	printf("%d", count);
	return 0;
}