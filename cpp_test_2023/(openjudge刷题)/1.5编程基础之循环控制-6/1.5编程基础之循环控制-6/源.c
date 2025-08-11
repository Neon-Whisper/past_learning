#define _CRT_SECURE_NO_WARNINGS

//30:含k个3的数
#include<stdio.h>
int main()
{
	int m, k,count =0;
	scanf("%ld %ld", &m, &k);
	int a = m,b;
	while (a > 0)
	{
		b = a % 10;
		if (b == 3)
		{
			count++;
		}
		a = a / 10;
	}
	if (m % 19 == 0 && count == k)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
	return 0;
}

//31:开关灯//!!!
#include<stdio.h>
int main()
{
	static int N;
	int M,i,f=0;
	scanf("%d %d", &N, &M);
	int light[N] = { 1 };
	for (i = 1; i <= M && i<=N; i++)
	{
		if (light[i] % i == 0)
		{
			light[i] = -light[i];
		}
	}
	for (i = 0; i < N; i++)
	{
		if (f != 0)
		{
			printf(",");
		}
		if (light[i] < 0)
		{
			f++;
			printf("%d", i+1);
		}
	}
	return 0;
}

//32:求分数序列和
#include<stdio.h>
int main()
{
	int n;
	float p = 1, q = 2,sum=0,a;
	scanf("%d", &n);
	while (n > 0)
	{
		sum += q / p;
		a = q + p;
		p = q;
		q = a;
		n--;
	}
	printf("%.4f", sum);
	return 0;
}