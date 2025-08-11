#define _CRT_SECURE_NO_WARNINGS

//07:奥运奖牌计数
#include<stdio.h>
int main()
{
	int n,i,a,b,c,sum1= 0,sum2 = 0,sum3 = 0;
	scanf("%d", &n);
	for (i = 0; i < n; i++)
	{
		scanf("%d %d %d", &a, &b, &c);
		sum1 += a;
		sum2 += b;
		sum3 += c;
	}
	printf("%d %d %d %d", sum1, sum2, sum3, (sum1 + sum2 + sum3));
	return 0;
}

//08:多边形内角和
#include<stdio.h>
int main()
{
	int n = 0,i = 0, a = 0;
	scanf("%d", &n);
	int sum = (n - 2) * 180;
    while (i<n-1)	
	{
		scanf("%d",&a);
		sum -= a;
		i++;
	}
	printf("%d", sum);
	return 0;
}

//09:奇数求和
#include<stdio.h>
int main()
{
	int m, n,sum =0;
	scanf("%d %d", &m, &n);
	if (m % 2 == 0)
	{
		m++;
	}
	if (n % 2 == 0)
	{
		n--;
	}
	while (m <= n)
	{
		sum += m;
		m += 2;
	}
	printf("%d", sum);
	return 0;
}

//10:满足条件的数累加
#include<stdio.h>
int main()
{
	int m = 0, n = 0, sum = 0;
	scanf("%d %d", &m, &n);
	while (m <= n)
	{
		if (m % 17 == 0)
		{
			sum += m;
		}
		m++;
	}
	printf("%d", sum);
	return 0;
}

//11:整数的个数
#include<stdio.h>
int main()
{
	int i, sum1=0, sum2=0, sum3 =0, k,a;
	scanf("%d", &k);
	for (i = 0; i < k; i++)
	{
		scanf("%d", &a);
		if (a == 1)
		{
			sum1++;
		}
		if (a == 5)
		{
			sum2++;
		}
		if (a == 10)
		{
			sum3++;
		}
	}
	printf("%d\n", sum1);
	printf("%d\n", sum2);
	printf("%d", sum3);
	return 0;
}

//12:与指定数字相同的数的个数
#include<stdio.h>
int main()
{
	int N, m, sum=0, i,a;
	scanf("%d %d", &N, &m);
	for (i = 0; i < N; i++)
	{
		scanf("%d", &a);
		if (a == m)
		{
			sum++;
		}
	}
	printf("%d", sum);
	return 0;
}

//13:乘方计算
#include<stdio.h>
int main()
{
	long int a, n,sum =1;
	scanf("%ld %ld", &a, &n);
	for (1; n > 0; n--)
	{
		sum = sum * a;
	}
	printf("%d", sum);
	return 0;
}

//14:人口增长问题
#include<stdio.h>
int main()
{
	int x, n;
	scanf("%d %d", &x, &n);
	double out = x;
	for (1; n > 0; n--)
	{
		out *= 1.001;
	}
	printf("%.4lf",out);
	return 0;
}

//15:银行利息
#include<stdio.h>
int main()
{
	int R ,M ,Y;
	scanf("%d %d %d", &R, &M, &Y);
	double out = M;
 	for (1; Y > 0; Y--)
	{
		out = ((R * 0.01) + 1) * out;
	}
	printf("%d", (int)out);
	return 0;
}

//16:买房子
#include<stdio.h>
int main()
{
	int N, i,sum=0;
	double price = 200,K;
	scanf("%d %f", &N, &K);
	for (i = 0; sum < price; i++)
	{	if (i > 20)
		{
			break;
		}
		sum += N;
		price = price * ((K * 0.01) +1);
	}
	if (i <= 20)
	{
		printf("%d", i);
	}
	else
	{
		printf("Impossible");
	}
	return 0;
}