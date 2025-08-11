#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()//求10个整数中最大值
//{
//	char arr[] = { 2,3,5,4,6,8,7,9,1,10 };
//	int max = 0;
//	int n = 0;
//	for (n = 1; n <=10; n++)
//	{
//		if (arr[n] < arr[n + 1])
//		{
//			max = arr[n + 1];
//		}
//	}
//	printf("%d", max);
//	return 0;
//}

//int main()//求10个整数中最大值,但改进
//{
//	char arr[] = { 2,3,5,4,6,8,7,9,10,1 };
//	int max = arr[0];
//	int n = 0;
//	for (n = 1; n <= 10; n++)
//	{
//		if (arr[n] > max)
//		{
//			max = arr[n];
//		}
//	}
//	printf("%d", max);
//	return 0;
//}

int main()//打印乘法口诀表
{
	int a = 0;
	int b = 0;
	for (a = 1; a <= 9; a++)
	{
		for (b = 1; b <= 9; b++)
		{
			if (b > a)
			{
				printf("\n");
				break;
			}
			int sub = a*b;
			printf("%d*%d=%-2d ", a, b, sub);
		}
	}
	return 0;
}