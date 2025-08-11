#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//冒泡排序
void bubble(int arr[], int sz)
{
	int i = 0;
	for (i = 0;i < sz-1; i++)
	{
		int j = 0;
		int flag = 1;
		for (j = 0; j < sz - 1 - i; j++)
		{
			if (arr[j] > arr[j + 1])
			{
				int tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
			flag = 0;
		}	
		if (flag)//若为1，说明本次没有发生交换，即已经排列好了，可以退出循环
		{
			break;
		}
	}
}
int main()
{
	int arr[] = { 3,6,5,4,7,9,8,2,1,10 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble(arr, sz);
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}