#define _CRT_SECURE_NO_WARNINGS

//打印3的倍数的数
#include<stdio.h>
int main()
{
	int i = 0;
	for (i = 3; i <= 100; i += 3)
	{
		printf("%d ", i);
	}
	return 0;
}

//从大到小输出
#include<stdio.h>
int main()
{
	int a = 0, b = 0, c = 0;
	scanf("%d %d %d", &a, &b, &c);
	if (a < b)
	{
		int tmp = a;
		a = b;
		b = tmp;
	}
	if (a < c)
	{
		int tmp = a;
		a = c;
		c = tmp;
	}
	if (b < c)
	{
		int tmp = b;
		b = c;
		c = tmp;
	}
	printf("%d %d %d", a, b, c);
	return 0;
}

//三角形判断
#include<stdio.h>
int main()
{
	int a = 0, b = 0, c = 0;
	while (scanf("%d %d %d", &a, &b, &c) != EOF)
	{
		if (a + b > c && a + c > b && b + c > a)
		{
			if (a == b && b == c)
			{
				printf("Equilateral triangle!\n");
			}
			else
			{
				if (a == b || a == c || b == c)
				{
					printf("Isosceles triangle!\n");
				}
				else
				{
					printf("Ordinary triangle!\n");
				}
			}
		}
		else
		{
			printf("Not a triangle!\n");
		}
	}
	return 0;
}

//分数求和
#include<stdio.h>
int main()
{
	int i = 0, sum = 0;
	for (i = 1; i <= 100; i++)
	{
		if (i % 2 != 0)
		{
			sum += 1 / i;
		}
		else
		{
			sum -= 1 / i;
		}
	}
	printf("%d", sum);
	return 0;
}

//数9的个数
#include<stdio.h>
int main()
{
	int i = 0,sum = 0;
	for (i = 1; i <= 100; i++)
	{
		int n = i;
		while (n > 0)
		{
			if (n % 10 == 9)
			{
				sum++;
			}
			n = n / 10;
		}
	}
	printf("%d", sum);
	return 0;


//打印闰年
#include<stdio.h>
int main()
{
	int i = 0;
	for (i = 1000; i < 2000; i++)
	{
		if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0))
		{
			printf("%d ",i);
		}
	}
	return 0;
}

//求10个整数中最大值
#include<stdio.h>
int main()
{
	int n[10] = {0}, max = 0, i = 0;
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &n[i]);
	}
	for (i = 0; i < 10; i++)
	{
		if (n[i] > max)
		{
			max = n[i];
		}
	}
	printf("%d", max);
	return 0;
}