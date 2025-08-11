#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()//三个数从小到大排序
//{
//	printf("请输入三个数从小到大排序");
//	int min = 0;
//	int mid = 0;
//	int max = 0;
//	scanf("%d %d %d", &min, &mid ,&max);
// 	if (min > mid)
//	{
//		int x = 0;
//		x = min;
//		min = mid;
//		mid = x;
//	}
//	if (min > max)
//	{
//		int x = 0;
//		x = min;
//		min = max;
//		max = x;
//	}
//	if (mid > max)
//	{
//		int x = 0;
//		x = mid;
//		mid = max;
//		max = x;
//	}
//	printf("结果:%d %d %d", min, mid, max);
//	return 0;
//}

//int main()//打印1-100中3的倍数
//{
//	int a = 0;
//	for (a = 1; a <= 100; a++)
//	{
//		if (a % 3 == 0)
//		{
//			printf("%d\n", a);
//		}
//	}
//	return 0;
//}

//int main()//求最大公约数
//{
//	int a = 0;
//	int b = 0;
//	int x = 0;
//	int out = 0;
//	scanf("%d %d", &a, &b);
//	if (a > b)
//	{
//		x = b;
//	}
//	else
//	{
//		x = a;
//	}
//	for (out = x; 1 <= out <= x; out--)
//	{
//		if (a %out ==0 && b %out ==0)
//		{
//		    printf("%d", out);
//			break;
//		}
//	}
//	return 0;
//}
//还可用辗转相除法
