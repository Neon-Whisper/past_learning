#define _CRT_SECURE_NO_WARNINGS

//11:晶晶赴约会
#include<stdio.h>
int main()
{
	int date = 0;
	scanf("%d", &date);
	if (date == 1 || date == 3 || date == 5)
	{
		printf("NO");
	}
	else
	{
		printf("YES");
	}
	return 0;
}

//12:骑车与走路
#include<stdio.h>
int main()
{
	int dis = 0;
	scanf("%d", &dis);
	float bike =(dis / 3.0)+ 27 + 23;
	float walk = dis / 1.2;
	if (bike < walk)
	{
		printf("Bike");
	}
	else if (walk < bike)
	{
		printf("Walk");
	}
	else
	{
		printf("All");
	}
	return 0;
}

//13:分段函数
#include<stdio.h>
int main()
{
	float x = 0,y =0;
	scanf("%f", &x);
	if (0 <= x && x < 5)
	{
        y = -x + 2.5;
	}
	else if (5 <= x && x < 10)
	{
		y = 2 - (1.5 * (x - 3) *(x - 3));
	}
	else if (10 <= x && x < 20)
	{
		y = x / 2 - 1.5;
	}
	printf("%.3f", y);
	return 0;
}

//14:计算邮资
#include<stdio.h>
int main()
{
	int n = 0,sum = 0;
	char j = 0;
	scanf("%d %c", &n, &j);
	if (n <= 1000)
	{
		sum = 8;
	}
	else
	{
		int m = (n - 1000) / 500;
		if (m * 500 + 1000 < n)
		{
			m++;
		}
		sum = ( m * 4) + 8;
	}
	if (j == 'y')
	{
		sum += 5;
	}
	printf("%d", sum);
	return 0;
}

//15:最大数输出
#include<stdio.h>
int main()
{
	int a, b, c,max;
	scanf("%d %d %d", &a, &b, &c);
	max = a > b ? a : b;
	max = c > max ? c : max;
	printf("%d", max);
	return 0;
}

//16:三角形判断
#include<stdio.h>
int main()
{
	int a, b, c;
	scanf("%d %d %d", &a, &b, &c);
	if (a + b > c && a + c > b && b + c > a )
	{
		printf("yes");
	}
	else
	{
		printf("no");
	}
	return 0;
}

//17:判断闰年
#include<stdio.h>
int main()
{
	int a = 0;
	scanf("%d", &a);
	if ((a % 4 == 0 && a % 100 !=0) || (a % 400 == 0))
	{
		printf("Y");
	}
	else
	{
		printf("N");
	}
	return 0;
}

//18:点和正方形的关系
#include<stdio.h>
int main()
{
	int x, y;
	scanf("%d %d", &x, &y);
	if (x <= 1 && x >= -1 && y <= 1 && y >= -1)
	{
		printf("yes");
	}
	else
	{
		printf("no");
	}
	return 0;
}

//19:简单计算器
#include<stdio.h>
int main()
{
	int a, b;
	char c;
	scanf("%d %d %c", &a, &b, &c);
	switch (c)
	{
	case '+':
		printf("%d", a + b);
		break;
	case '-':
		printf("%d", a - b);
		break;
	case '*':
		printf("%d", a * b);
		break;
	case '/':
		if (b != 0)
		{
			printf("%d", a / b);
		}
		else
		{
			printf("Divided by zero!");
		}
		break;
	default :
		printf("Invalid operator!");
		break;
	}
	return 0;
}

//20:求一元二次方程的根
#include<stdio.h>
#include<math.h>
int main()
{
	float a, b, c, x1,x2;
	scanf("%f %f %f", &a, &b, &c);
	if ((b * b) > 4 * a * c)
	{
		x1 = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
		x2 = (-b - sqrt(b * b - 4 * a * c)) / (2 * a);
		if (x2 > x1)
		{
			float tmp = x1;
			x1 = x2;
			x2 = tmp;
		}
		printf("x1=%.5f;x2=%.5f", x1, x2);
	}
	if ((b * b) == 4 * a * c)
	{
		x1 = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
		printf("x1=x2=%.5f", x1);
	}
	if ((b * b) < 4 * a * c)
	{
		double x, y;
		x = -b / (2 * a);
		y = sqrt(4 * a * c - b * b) / (2 * a);
		printf("x1=%.5lf+%.5lfi;x2=%.5lf-%.5lfi", x, y, x, y);
	}
	return 0;
}

//21:苹果和虫子2
#include<stdio.h>
int main()
{
    int n = 0;
    float x, y;
    scanf("%d %f %f", &n, &x, &y);
    double c = y / x;
    int out = n - c;
    if (out < 0)
    {
        out = 0;
    }
    printf("%d", (int)out);
    return 0;
}