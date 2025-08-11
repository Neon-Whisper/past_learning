#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


//int judge(int x)
//{
//	if ((x % 4 == 0) && (x % 100 != 0) || (x % 400 == 0))
//	{
//		return 1;
//	}
//	else
//	{
//        return 0;
//	}
//}
//int main()//判断是否为闰年
//{
//	int a = 0;
//	scanf("%d", &a);
//	if (judge(a) == 1)
//	{
//		printf("是闰年");
//	}
//	else
//	{
//		printf("不是闰年");
//	}
//	return 0;
//}


//int judge(int x)
//{
//	return ((x % 4 == 0) && (x % 100 != 0) || (x % 400 == 0));
//}
//int main()//判断是否为闰年,但优化函数算法
//{
//	int a = 0;
//	scanf("%d", &a);
//	if (judge(a) == 1)
//	{
//		printf("是闰年");
//	}
//	else
//	{
//		printf("不是闰年");
//	}
//	return 0;
//}


int search(int a[],int k,int n)
{
	int left = 0;
	int right = n - 1;
	int mid = (left + right) / 2;
	while (left <= right)
	{
		if (k < a[mid])
		{
			right = mid - 1;
			mid = (left + right) / 2;
		}
		else if (k > a[mid])
		{
			left = mid + 1;
			mid = (left + right) / 2;
		}
		else
		{
			return mid;
		}
	}
	return -1;
} 
int main()//二分查找
{
	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
	int key = 0;
	int num = sizeof(arr) / sizeof(arr[0]);
	scanf("%d", &key);
//找到就返回值的下标，找不到就返回-1
	int ret = search(arr,key,num);
	if (ret != -1)
	{
		printf("下标为%d\n", ret);
	}
	else
	{
		printf("未找到\n");
	}
	return 0;
}