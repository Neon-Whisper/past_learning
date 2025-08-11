#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//在一个整型数组中，只有一个数字出现一次，其他数组都是成对出现的，请找出那个只出现一次的数字。
int main()
{
	int arr[10] = { 0 }, arr2[10] = { 0 };
	int i = 0,n=0;
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = 0; i < 10; i++)
	{
		int j = 0,sum = 0;
		for (j = 0; j < 10; j++)
		{
			if (arr[i] == arr[j])
			{
				sum++;
			}
		}
		arr2[i] = sum;
	}
	for (i = 0; i < 10; i++)
	{
		if (arr2[i] == 1)
		{
			printf("%d", arr[i]);
		}
	}
	return 0;
}

//打印整数二进制的奇数位和偶数位!!!错误
int main()
{
	int n = 0,i=0;
	scanf("%d", &n);
	int arr1[16] = { 0 }, arr2[16] = { 0 };
	for (i = 0; i < 16; i++)
	{
		if (((n >> i) & 1) == 1)
		{
			arr1[i] == 1;
		}
		if (((n >> (i + 1)) & 1) == 1)
		{
			arr2[i] == 1;
		}
	}
	for (i = 15; i >= 0; i--)
	{
		printf("%d %d ", arr1[i], arr2[i]);
	}
	return 0;
}