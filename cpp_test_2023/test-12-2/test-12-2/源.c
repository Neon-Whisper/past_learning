#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//计算数组元素个数
int main()
{
	char arr1[] = { "abc"};
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	//printf("%s", arr1);
	int a = sizeof(arr1);
	int n = sizeof(arr) / sizeof(arr[0]);
	printf("%d", a);
	return 0;
}

//筛选质数
int main()
{
	int i = 0;
	for (i = 2; i <= 200; i++)
	{
		int j = 0,flag=1;
		for (j = 2; j < i; j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag)
		{
			printf("%d\n", i);
		}
	}
	return 0;
}

//斐波那契-迭代
int main()
{
	int n = 0;
	scanf("%d", &n);
	if (n == 1)
	{
		printf("1");
	}
	else if (n == 2)
	{
		printf("1");
	}
	else if (n > 2)
	{
		int a = 1, b = 1;
		for (n -= 2; n > 0; n--)
		{
			int tmp = 0;
			tmp = a + b;
			a = b;
			b = tmp;
		}
		printf("%d", b);
	}
	else
	{
		printf("输入错误!");
	}
	return 0;
}

//斐波那契-递归
int feibo(int n)
{
	if (n > 2)
	{
		return feibo(n - 1) + feibo(n - 2);
	}
	else
	{
		return 1;
	}
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	printf("%d", feibo(n));
	return 0;
}