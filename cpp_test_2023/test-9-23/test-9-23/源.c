#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()//数1-100有多少个9出现
{
	int a = 0;
	int count = 0;
	for (a = 1;a <= 100; a++)
	{
		if (a % 10 == 9)
		{
			count++;
		}
		if (a / 10 == 9)
		{
			count++;
		}
	}
	printf("%d\n", count);
	return 0;
}
