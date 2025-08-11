#define _CRT_SECURE_NO_WARNINGS

//33:计算分数加减表达式的值
#include<stdio.h>
int main()
{

    int n = 0,i=0,a=1;
	float sum = 0;
	scanf("%d", &n);
		for (i=0;i<n;i++)
	    {
	        sum += 1.0f/a;
		    if (a < 0)
		    {
		    	a--;
		        a = -a;
		    }
		    else
		    {
		    	a++;
	    		a = -a;
	    	}
    	}
	printf("%.4f\n",sum);
	return 0;
 }

//34:求阶乘的和
#include<stdio.h>
int main()
{
	int n = 0, i = 0, sum = 0;
	scanf("%d", &n);
	int a = n;
	for (i=1;i<=n;i++)
	{
		int tmp = 1,j=a;
		for (1; j > 0; j--)
		{
			tmp = tmp * j;
		}
		sum += tmp;
		a--;
	}
	printf("%d", sum);
	return 0;
}

//35:求出e的值
#include<stdio.h>
int main()
{
	int n = 0, i = 0;
	double sum = 1;
	scanf("%d", &n);
	int a = n;
	for (i=1;i<=n;i++)
	{
		int tmp = 1,j=a;
		for (1; j > 0; j--)
		{
			tmp = tmp * j;
		}
		sum += 1.0/tmp;
		a--;
	}
	printf("%.10lf", sum);
	return 0;
}

//36:计算多项式的值
#include<stdio.h>
int main()
{
	long int n = 0;
	float x = 0,sum=1;
	int i=0;
	scanf("%f %d", &x, &n);
	int a = n;
	for (i = 0; i < n; i++)
	{
		int tmp = 1,j=0;
		for (j=0; j<a; j++)
		{
			tmp = tmp * x;
		}
		sum += tmp;
		a--;
	}
	printf("%.2f", sum);
	return 0;
}

//39:与7无关的数
#include<stdio.h>
int main()
{
	int n = 0, i = 0,sum = 0;
	scanf("%d", &n);
	for (i = 1; i <= n; i++)
	{
		int a = i,flag=0;
		while (a > 0)
		{
			if (a % 10 == 7)
			{
				flag++;
			}
			a = a / 10;
		}
		if (i % 7 != 0 && flag == 0)
		{
			sum += i * i;
		}
	}
	printf("%d", sum);
	return 0;
}

//40:数1的个数
#include<stdio.h>
int main()
{
	int n = 0,i=0,num=0;
	scanf("%d", &n);
	for (i = 1; i <= n; i++)
	{
		int a = i;
		while (a > 0)
		{
			if (a % 10 == 1)
			{
				num++;
			}
			a = a / 10;
		}
	}
	printf("%d", num);
	return 0;
}