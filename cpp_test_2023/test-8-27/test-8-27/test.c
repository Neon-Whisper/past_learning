#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>

//int main()//辗转相除法求两数
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int t = 0;
//	while (a % b)
//	{
//		t = a % b;
//		a = b;
//		b = t;
//	}
//	printf("%d", t);
//	return 0;
//}

//int main()//打印1000-2000的闰年
//{
//	int year = 1000;
//	int count = 0;
//	for (year = 1000; year <= 2000; year++)
//	{
//		if (year % 4 == 0)
//		{
//			if (year % 100 != 0)
//			{
//				printf("%d\n", year);
//				count++;
//			}
//		}
//		if (year % 400 == 0)
//		{
//			printf("%d\n", year);
//			count++;
//		}
//	}
//	printf("\n%d", count);
//	return 0;
//}

//int main()//打印1000-2000的闰年,但优化
//{
//	int year = 1000;
//	int count = 0;
//	for (year = 1000; year <= 2000; year++)
//	{
//		if ( ( (year%4==0) && (year%100!=0) ) || (year%400==0) )
//		{
//			printf("%d\n", year);
//			count++;
//		}
//	}
//	printf("\n%d", count);
//	return 0;
//}

//int main()//打印100-200素数
//{
//	int num = 0;
//	int count = 0;
//	for (num = 100; num <= 200; num++)
//	{
//		int a = 2;
//		for (a = 2; a <= num - 1; a++)
//		{
//			if (num % a == 0)
//			{
//				break;
//			}
//		}
//		if (a == num)
//		{
//			printf("%d\n", num);
//			count++;
//		}
//	}
//	printf("\n%d", count);
//	return 0;
//}

//int main()//打印100-200素数,但加了标记(flag)
//{
//	int num = 0;
//	int count = 0;
//	for (num = 100; num <= 200; num++)
//	{
//		int a = 2;
//		int flag = 0;//标记
//		for (a = 2; a <= num - 1; a++)
//		{
//			if (num % a == 0)
//			{
//				flag++;
//				break;
//			}
//		}
//		if (flag ==0)
//		{
//			printf("%d\n", num);
//			count++;
//		}
//	}
//	printf("\n%d", count);
//	return 0;
//}

int main()//打印100-200素数,但优化(用sqrt且只算奇数)
{
	int num = 0;
	int count = 0;
		for (num = 101; num <= 200; num+=2)//只算奇数
		{
			int a = 2;
			int flag = 0;
			for (a = 2; a <= sqrt(num); a++)//用sqrt
			{
				if (num % a == 0)
				{
					flag++;
					break;
				}
			}
			if (flag ==0)
			{
				printf("%d\n", num);
				count++;
			}
		}
		printf("\n%d", count);
		return 0;
	}