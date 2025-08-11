#define _CRT_SECURE_NO_WARNINGS

//17:菲波那契数列
#include<stdio.h>
int main()
{
	int k,out,i=1,j=1;
	scanf("%d", &k);
	if (k == 1 || k == 2)
	{
		out = 1;
	}
	else
	{
		for (k -= 2; k > 0; k--)
		{
			int sum = i + j;
			i = j;
			j = sum;
		}
		out = j;
	}
	printf("%d", out);
	return 0;
}

//18:鸡尾酒疗法
#include<stdio.h>
int main()
{
	int n,all1,work1,all2,work2;
	scanf("%d", &n);
	scanf("%d %d", &all1, &work1);
	double x = (double)work1 / all1;
	for (n--; n > 0; n--)
	{
		scanf("%d %d", &all2, &work2);
		double y = (double)work2 / all2;
		if (y - x > 0.05)
		{
			printf("better\n");
		}
		else if (x - y > 0.05)
		{
			printf("worse\n");
		}
		else
		{
			printf("same\n");
		}
	}
	return 0;
}

//19:救援
#include<stdio.h>
#include<math.h>
int main()
{
	int n,p;
	float sum = 0,x,y;
	scanf("%d", &n);
	for (1; n > 0; n--)
	{
		scanf("%f %f %d", &x, &y, &p);
		sum += sqrt(x * x + y * y) / 25 + p + p * 0.5;
	}
	if ((int)sum < sum)
	{
		sum++;
	}
	printf("%d", (int)sum);
	return 0;
}

//20:球弹跳高度的计算
#include<stdio.h>
int main()
{
	int i = 0;
	double h = 0,sum=0;
	scanf("%lf", &h);
	for (i = 0; i < 10; i++)
	{
		sum += 1.5 * h;
		h = 0.5 * h;
	}
	printf("%g\n", sum-h);
	printf("%g", h);
	return 0;
}

//21:角谷猜想
#include<stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	if (n == 1)
	{
		printf("End");
	}
	else
	{
		while (n != 1)
		{
    		if (n % 2 == 0)
		    {
				printf("%d/2=%d\n", n, n / 2);
				n = n / 2;
	    	}
			else
			{
				printf("%d*3+1=%d\n", n, n * 3 + 1);
				n = n * 3 + 1;
			}
		}
		printf("End");
	}
	return 0;
}