#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//泡沫排序从小到大
int main()
{
	int  arr[10] = {5,7,3,9,4,2,7,9,3,1};
	int i = 0,j=0;
	for (i = 0; i < 9; i++)
	{
		for (j = i+1; j <= 9; j++)
		{
			if (arr[i] > arr[j])
			{
				int tmp = arr[j];
				arr[j] = arr[i];
				arr[i] = tmp;
			}
		}
	}
	for (i = 0; i < 10; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}

//选择排序-小到大
int main()
{
	int  arr[10] = {5,7,3,9,4,2,7,9,3,1};
	int i = 0;
	for (i = 0; i < 9; i++)
	{
		int j = i+1,min = j;
		for (1; j <= 9; j++)
		{
			if (arr[min] > arr[j])
			{
				min = j;
			}
		}
		if (arr[i] > arr[min])
		{
			int tmp = arr[min];
			arr[min] = arr[i];
			arr[i] = tmp;
		}
	}
	for (i = 0; i < 10; i++) 
	{
		printf("%d ", arr[i]);
	}
	return 0;
}

//二分查找
int main()
{
	int  arr[12] = {2,3,4,5,6,7,8,9,10,11,12,13};
	int i = 0, left = 0, right = 11;
	int n = 10;
	while (left < right)
	{
		int mid = (left + right) / 2;
		if (arr[mid] > n)
		{
			right = mid;
		}
		else if (arr[mid] < n)
		{
			left = mid;
		}
		else
		{
			printf("%d", mid + 1);
			break;
		}
	}
	return 0;
}