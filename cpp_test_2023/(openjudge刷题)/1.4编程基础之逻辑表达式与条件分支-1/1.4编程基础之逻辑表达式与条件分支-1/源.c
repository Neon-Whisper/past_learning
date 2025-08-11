#define _CRT_SECURE_NO_WARNINGS

//01:判断数正负
#include <stdio.h>
int main()
{
	long int n = 0;
	scanf("%ld", &n);
	if (n > 0)
	{
		printf("positive");
	}
	else if (n == 0)
	{
		printf("zero");
	}
	else
	{
		printf("negative");
	}
	return 0;
}

//02:输出绝对值
#include <stdio.h>
int main()
{
	float n = 0;
	scanf("%f", &n);
	if (n < 0)
	{
		printf("%.2f", -n);
	}
	else
	{
		printf("%.2f", n);
	}
	return 0;
}

//03:奇偶数判断
#include <stdio.h>
int main()
{
	int n = 0;
	scanf("%d", &n);
	if (n % 2 != 0)
	{
		printf("odd");
	}
	else
	{
		printf("even");
	}
	return 0;
}

//04:奇偶ASCII值判断
#include <stdio.h>
int main()
{
	char a = 0;
	scanf("%c", &a);
	int n = (int)a;
	if (n % 2 != 0)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
	return 0;
}

//05:整数大小比较
#include <stdio.h>
int main()
{
	 long int a = 0, b = 0;
	scanf("%ld %ld", &a, &b);
	if (a > b)
	{
		printf(">");
	}
	else if (a == b)
	{
		printf("=");
	}
	else
	{
		printf("<");
	}
	return 0;
}

//06:判断是否为两位数
#include <stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (a >= 10 && a <= 99)
	{
		printf("1");
	}
	else
	{
		printf("0");
	}
	return 0;
}

//07:收集瓶盖赢大奖
#include <stdio.h>
int main()
{
	int x = 0, g = 0;
	scanf("%d %d", &x, &g);
	if (x >= 10 || g >= 20)
	{
		printf("1");
	}
	else
	{
		printf("0");
	}
	return 0;
}

//08:判断一个数能否同时被3和5整除
#include <stdio.h>
int main()
{
	long int n = 0;
	scanf("%ld", &n);
	if (n % 3 == 0 && n % 5 == 0)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
	return 0;
}

//09:判断能否被3，5，7整除
#include <stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if (a % 3 == 0 && a % 5 == 0 && a % 7 == 0)
	{
		printf("3 5 7");
	}
	else
	{
		if (a % 3 == 0 && a % 5 == 0)
		{
			printf("3 5");
		}
		else if (a % 5 == 0 && a % 7 == 0)
		{
			printf("5 7");
		}
		else if (a % 3 == 0 && a % 7 == 0)
		{
			printf("3 7");
		}
		else
		{
			if (a % 3 == 0)
			{
				printf("3");
			}
			else if (a % 5 == 0)
			{
				printf("5");
			}
			else if (a % 7 == 0)
			{
				printf("7");
			}
			else
			{
				printf("n");
			}
		}
	}
	return 0;
}

//10:有一门课不及格的学生
#include <stdio.h>
int main()
{
	int y = 0, x = 0;
	scanf("%d %d", &y, &x);
	int count = 0;
	if (x < 60)
	{
		count++;
	}
	if (y < 60)
	{
		count++;
	}

	if (count ==1)
	{
		printf("1");
	}
	else
	{
		printf("0");
	}
	return 0;
}