#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	int a = 1;
//	do
//	{
//		if (a == 5)
//		{
//			//break;
//			continue;
//		}
//		printf("%d\n", a);
//		a++;
//	} while (a < 11);
//		return 0;
//}

//int main()       //n的阶乘while循环
//{
//	int n = 0;
//	scanf("%d", &n);
//	int a = 1;
//	int out = 1;
//	while (a <= n)
//	{
//		out = out * a;
//		a++;
//	}
//	printf("%d", out);
//	return 0;
//}

//int main()       //n的阶乘for循环
//{
//	int n = 0;
//	scanf("%d", & n);
//	int out = 1;
//	for (int a = 1; a <= n; a++)
//	{
//		out = out * a;
//	}
//	printf("%d", out);
//	return 0;
//}

//int main()       //n的阶乘do while循环
//{
//	int n = 0;
//   	scanf("%d", & n);
//	int out = 1;
//	int a = 1;
//	do
//	{
//		out = out * a;
//		a++;
//	} while (a <= n);
//	printf("%d", out);
//	return 0;
//}

//int main()//     前n项阶乘和
//{
//	int n = 0;
//	int x = 1;
//	int ret = 0;
//	int a = 1;
//	int out = 1;
//	scanf("%d", & n);
//	for (x = 1; x <= n; x++)
//	{
//		out = 1;
//		for (a = 1; a <= x; a++)
//			{
//				out = out * a;
//			}
//		ret += out;
//	}
//	printf("%d\n", ret);
//	return 0;
//}

int main() //查找数字
{
	char arr [] = { 1,2,3,4,5,6,7,8,9,10 };
	int key = 7;//要查找的数字
	int sz = sizeof(arr) / sizeof(arr[0]);//数组元素个数
	int left = 0;
	int right = sz - 1;
	while (left<=right)
	{
		int mid = (left + right) / 2;
		if (arr[mid] < key)
		{
			left = mid + 1;
		}
		else if (arr[mid] > key)
		{
			right = mid + 1;
		}
		else
		{
			printf("找到%d\m\n", mid);
			break;
		}
	}
	if (left > right)
	{
		printf("找不到");
	}
	return 0;
}