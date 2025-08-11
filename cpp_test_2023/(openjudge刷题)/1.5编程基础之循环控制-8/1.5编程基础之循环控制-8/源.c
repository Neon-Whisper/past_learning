#define _CRT_SECURE_NO_WARNINGS

////41:数字统计
//#include<stdio.h>
//int main()
//{
//	int L = 0, R = 0,sum = 0;
//	scanf("%d %d", &L, &R);
//	for (1; L <= R; L++)
//	{
//		int a = L;
//		while (a > 0)
//		{
//			if (a % 10 == 2)
//			{
//				sum++;
//			}
//			a = a / 10;
//		}
//	}
//	printf("%d", sum);
//	return 0;
//}

////42:画矩形
//#include<stdio.h>
//int main()
//{
//	int x = 0, y = 0,i =0,n = 0;
//	char ch = 0, blank = 0;
//	scanf("%d %d %c %d", &y, &x, &ch, &n);
//	if (n == 0)
//	{
//		blank = ' ';
//	}
//	else
//	{
//		blank = ch;
//	}
//	for (i = 0; i < x; i++)
//	{
//		printf("%c", ch);
//	}
//	printf("\n");
//	for (i = 0; i < y - 2; i++)
//	{
//		int j = 0;
//		printf("%c", ch);
//		for (j = 0; j < x-2; j++)
//		{
//			printf("%c", blank);
//		}
//		printf("%c\n", ch);
//	}
//	for (i = 0; i < x; i++)
//	{
//		printf("%c", ch);
//	}
//	return 0;
//}

//43:质因数分解
#include<stdio.h>
int main()
{
	long int n = 0;
	scanf("%ld", &n);

	return 0;
}

////
//#include<stdio.h>
//int main()
//{
//
//	return 0;
//}