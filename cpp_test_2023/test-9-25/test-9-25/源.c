#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int main()//计算1/1-1/2+...100的结果
{
	int a = 1;
	double sum = 0.0;
	while (a <= 100)
	{
		if (a % 2 != 0)
		{
			sum += 1.0 / a;
		}		
		if (a % 2 == 0)
		{
			sum -= 1.0 / a;
		}
		a++;
	}
	printf("%lf", sum);
	return 0;
}