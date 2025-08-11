#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//my_strlen(char* str)//函数：计算字符长度
//{
//	int count = 0;
//	if (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}

//计算每位之和
//int digitsum(int x)
//{
//	if (x == 0)
//	{
//		return 0;
//	}
//	int out = x % 10 + digitsum(x / 10);
//	return out;
//}
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	int out = digitsum(a);
//	printf("%d", out);
//	return 0;
//}

//计算n的k次方
double pow(int n, int k)
{
	if (k == 0)
	{
		return 1.0;
	}
	else if (k < 0)
	{
		return 1.0 / pow(n,-k);
	}
	else 
	{
	return n * pow(n, k - 1);
	}
}
int main()
{
	int n = 0;
	int k = 0;
	printf("请输入n与k\n");
	scanf("%d %d", &n, &k);
	printf("%lf", pow(n, k));
	return 0;
}