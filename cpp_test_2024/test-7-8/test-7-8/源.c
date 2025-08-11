#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

//int comp(const void* p1, const void* p2)//从大到小
//{
//	if (*(int*)p1 > *(int*)p2)
//	{
//		return -1;
//	}
//	else if (*(int*)p1 < *(int*)p2)
//	{
//		return 1;
//	}
//	else
//	{
//		return 0;
//	}
//}

int comp(const void* p1, const void* p2)//从小到大,精简
{
	return (*(int*)p1 - *(int*)p2);
}



void print_arr(int arr[], int num)
{
	int i = 0;
	for (i = 0; i < num; i++)
	{
		printf("%d ", arr[i]);
	}
}

int main()
{
	int arr[10] = { 3,5,4,6,7,8,2,1,10,9 };
	int sz = sizeof(arr[0]);
	int num = sizeof(arr) / sizeof(arr[0]);
	qsort(arr, num, sz, comp);
	print_arr(arr, num);
	return 0;
}