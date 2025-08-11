#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////n的k次方
//double jiechen(int n, int k)
//{
//	if (k > 0)
//	{
//		return n * jiechen(n, k - 1);
//	}
//	else if (k == 0)
//	{
//		return 1;
//	}
//	else
//	{
//		return 1.0 / jiechen(n, -k);
//	}
//}
//int main()
//{
//	int k = 0;
//	int n = 0;
//	scanf("%d %d", &n, &k);
//	printf("%lf",jiechen(n, k));
//	return 0;
//}

////计算斐波那契数列(递归)
//int feib(int n)
//{
//	if (n == 1)
//	{
//		return 1;
//	}
//	else if (n == 2)
//	{
//		return 1;
//	}
//	else if (n > 2)
//	{
//		return (feib(n - 1) + feib(n - 2));
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d",feib(n));
//	return 0;
//}

////计算斐波那契数列(迭代)
//int feib(int x)
//{
//	int a = 1;
//	int b = 1;
//	int c = 1;
//	while (x > 2)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//		x--;
//	}
//	return c;
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d", feib(n));
//	return 0;
//}

 