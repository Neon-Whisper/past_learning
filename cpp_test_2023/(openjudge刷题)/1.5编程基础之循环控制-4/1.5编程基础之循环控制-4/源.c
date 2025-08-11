#define _CRT_SECURE_NO_WARNINGS

//22:津津的储蓄计划
//#include<stdio.h>
//int main()
//{
//	int remain = 0, a, mother = 0, i, n, count = 0;
//	for (i = 0; i < 12; i++)
//	{
//		scanf("%d", &a);
//		remain += 300;
//		remain -= a;
//		if (remain / 100 != 0)
//		{
//			n = remain / 100;
//			mother += n * 100;
//			remain -= n * 100;
//		}
//		if (remain < 0)
//		{
//			printf("%d", -(i + 1));
//			count++;
//			break;
//		}
//	}
//	if (count == 0)
//	{
//		printf("%g", mother * 1.2 + remain);
//	}
//	return 0;
//}

//23:药房管理
//#include<stdio.h>
//int main()
//{
//	int m, n,count =0,a;
//	scanf("%d", &m);
//	scanf("%d", &n);
//	for (1; n > 0; n--)
//	{
//		scanf("%d", &a);
//		if (m >= a)
//		{
//			m -= a;
//		}
//		else
//		{
//			count++;
//		}
//	}
//	printf("%d", count);
//	return 0;
//}

//24:正常血压
//#include<stdio.h>
//int main()
//{
//	int n, a, b, count = 0,max = 0;
//	scanf("%d", &n);
//	for (1; n > 0; n--)
//	{
//		scanf("%d %d", &a, &b);
//		if (a >= 90 && a <= 140 && b >= 60 && b <= 90)
//		{
//			count++;
//			if (count > max)
//			{
//				max = count;
//			}
//		}
//		else
//		{
//			if (count > max)
//			{
//				max = count;
//			}
//			count = 0;
//		}
//	}
//	printf("%d", max);
//	return 0;
//}