#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////不产生新变量交换两个变量值 其一
//int main()
//{
//	int a = 3;
//	int b = 5;
//	a = a + b;
//	b = a - b;
//	a = a - b;
//	printf("%d %d", a, b);
//	return 0;
//}

////不产生新变量交换两个变量值 其二
//int main()
//{
//	int a = 3;
//	int b = 5;
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("%d %d", a, b);
//	return 0;
//}

////求补码二进制中1的个数
//int main()
//{
//	int a = 3;
//	int i = 0;
//	int count  = 0;
//	for (i = 0; i < 32; i++)
//	{
//		if (a & 1)
//		{
//			count++;
//		}
//		a = a >> 1;
//	}
//	printf("%d", count);
//	return 0;
//}

