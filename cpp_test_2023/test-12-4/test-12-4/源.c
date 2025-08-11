#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>//引入随机值
#include<time.h>//引入时间戳

//猜数字
void menu()
{
	printf("******************\n");
	printf("******1.play******\n");
	printf("******0.exit******\n");
	printf("******************\n");
}
void game()
{
	int n = rand()%100+1,guess = 0,count = 0;
	printf("开始猜吧");
	while (1)
	{	
		scanf("%d", &guess);
		if (guess > n)
		{
			printf("猜大了");
			count++;
		}
		else if (guess < n)
		{
			printf("猜小了");
			count++;
		}
		else
		{
			printf("猜对了");
			printf("你用了%d次",count);
			break;
		}
	}
}
int main()
{
	srand((unsigned int)time(NULL));
	int input = 0;
	do
	{
	    menu();
		printf("请选择>");
		scanf("%d", &input);
		switch (input)
		{
	    case 0:
			printf("退出游戏");
			break;
		case 1:
			game();
			break;
		default:
			printf("选择错误！");
			break;
		}
	}
	while (input);
	return 0;
}

//打印9*9乘法表
int main()
{
	int i = 0, j = 0;
	for (i = 1; i <= 9; i++)
	{
		for (j = 1; j <= 9; j++)
		{
			int out = i * j;
			printf("%d*%d =%2d  ", i, j, out);
		}
		printf("\n");
	}
	return 0;
}

//求最大公约数
int main()
{
	int a = 0, b = 0,max= 0,n=0;
	scanf("%d %d", &a, &b);
	if (a > b)
	{
		int t = a;
		a = b;
		b = t;
	}
	for (n=1; n <= a; n++)
	{
		if (b % n == 0)
		{
			max = n;
		}
	}
	printf("%d",max);
	return 0;
}

//打印100~200之间的素数
int main()
{
	int i = 0;
	for (i = 100; i <= 200; i++)
	{
		int j = 0,count=1;
		for (j = 2; j < i; j++)
		{
			if (i % j == 0)
			{
				count = 0;
				break;
			}
		}
		if (count)
		{
			printf("%d ", i);
		}
	}
	return 0;
}