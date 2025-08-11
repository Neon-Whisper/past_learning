#define _CRT_SECURE_NO_WARNINGS

////十转七进制
//#include<stdio.h>
//int main()
//{
//	int n = 0, a, b, c;
//	scanf("%d", &n);
//	c = n % 7;
//	n = n / 7;
//	b = n % 7;
//	n = n / 7;
//	a = n % 7;
//	n = a * 100 + b * 10 + c;
//	printf("%d", n);
//	return 0;
//}

//25:求特殊自然数
//#include<stdio.h>
//int main()
//{
//	int i,a7,b7,c7,a9,b9,c9;
//	for (i = 1; 1; i++)
//	{
//		int n = i;
//		c7 = n % 7;
//		n = n / 7;
//		b7 = n % 7;
//		n = n / 7;
//		a7 = n % 7;
//		n = i;
//		c9 = n % 9;
//		n = n / 9;
//		b9 = n % 9;
//		n = n / 9;
//		a9 = n % 9;
//		if (a7 == c9 && b7 == b9 && c7 == a9)
//		{
//			printf("%d\n", i);
//			printf("%d\n", a7 * 100 + b7 * 10 + c7);
//			printf("%d", a9 * 100 + b9 * 10 + c9);
//			break;
//		}
//		if (i > 9999)
//		{
//			printf("ERO");
//			break;
//		}
//	}
//	return 0;
//}
//
////26:统计满足条件的4位数个数
//#include<stdio.h>
//int main()
//{
//	int n, count = 0,a;
//	scanf("%d", &n);
//	for (1; n > 0; n--)
//	{
//		scanf("%d", &a);
//		int q = a / 1000;
//		int b = (a - q * 1000) / 100;
//		int s = (a - q * 1000 - b * 100) / 10;
//		int g = a % 10;
//		if (g - q - b - s > 0)
//		{
//			count++;
//		}
//	}
//	printf("%d",count);
//	return 0;
//}

////27:级数求和
//#include<stdio.h>
//int main()
//{
//	int n, k;
//	double Sn = 0;
//	scanf("%d", &k);
//	for (n = 1; Sn <= k; n++)
//	{
//		Sn += 1.0 / n;
//	}
//	printf("%d",n-1);
//	return 0;
//}

//28:分离整数的各个数位
//#include<stdio.h>
//int main()
//{
//	int n,a;
//	scanf("%d", &n);
//	while (n > 0)
//	{
//		printf("%d ", n % 10);
//		n = n / 10;
//	}
//	return 0;
//}

//
#include<stdio.h>
int main()
{
	long int n;
	int flag = 0;
	scanf("%ld", &n);
	if (n < 0)
	{
		n = -n;
		printf("-");
	}
	while (n > 0)
	{
		int a = n % 10;
		if (a != 0 || flag !=0)
		{
		    printf("%d", a);
			flag++;
		}
		n = n / 10;
	}
	return 0;
}