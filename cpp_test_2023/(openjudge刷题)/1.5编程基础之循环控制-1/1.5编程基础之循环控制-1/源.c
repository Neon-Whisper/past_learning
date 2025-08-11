#define _CRT_SECURE_NO_WARNINGS

//01:求平均年龄
#include<stdio.h>
int main()
{
	int n,i;
	scanf("%d", &n);
	int age[100] = {0};
	float out;
	for (i = 0; i < n; i++)
	{
		scanf("%d", &age[i]);
	}
	for (i = 0; i < n; i++)
	{
		out += age[i];
	}
	printf("%.2f", out / n);
	return 0;
}

//02:财务管理
#include<stdio.h>
int main()
{
	int i;
	float money[12] = { 0 };
	float out;
	for (i = 0; i < 12; i++)
	{
		scanf("%f", &money[i]);
	}
	for (i = 0; i < 12; i++)
	{
		out += money[i];
	}
	printf("$");
	printf("%.2lf", out / 12);
	return 0;
}

//03:均值
#include<stdio.h>
int main()
{
	int n,i;
	float a[100];
	float sum;
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%f", &a[i]);
	}
	for (i = 0; i < n; i++)
	{
		sum += a[i];
	}
	printf("%.4f", sum / n);
	return 0;
}

//04:求整数的和与均值
#include<stdio.h>
int main()
{
	int n,i,a;
	double sum;
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a);
		sum += a;
	}
	double average = sum / n;
	int s = sum;
	printf("%d %.5lf", s, average);
	return 0;
}

//05:最高的分数
#include<stdio.h>
int main()
{
	int n, max = 0, i,a;
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a);
		if (a > max)
		{
			max = a;
		}
	}
	printf("%d", max);
	return 0;
}

//06:整数序列的元素最大跨度值
#include<stdio.h>
int main()
{
	int n,max=0,min,i;
	int a[1000];
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
	}
	min = a[0];
	for (i = 0; i < n; i++)
	{
		if (a[i] > max)
		{
			max = a[i];
		}
		if (a[i] < min)
		{
			min = a[i];
		}
	}
	printf("%d", max - min);
	return 0;
}