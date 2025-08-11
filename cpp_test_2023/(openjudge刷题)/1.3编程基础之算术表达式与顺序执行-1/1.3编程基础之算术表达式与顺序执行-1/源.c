#define _CRT_SECURE_NO_WARNINGS

////01:A+B问题
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("%d", a + b);
//	return 0;
//}

////02:计算(a+b)*c的值
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d %d %d", &a, &b, &c);
//	printf("%d", (a + b) * c);
//	return 0;
//}

////03:计算(a+b)/c的值
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d %d %d", &a, &b, &c);
//	printf("%d", (a + b) / c);
//	return 0;
//}

////04:带余除法
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("%d %d", a / b, a % b);
//	return 0;
//}

////05:计算分数的浮点数值
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("%.9lf", (double)a / b);
//	return 0;
//}

////06:甲流疫情死亡率
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	printf("%.3lf", ((double)b/ (double)a)*100);
//	printf("%%");
//	return 0;
//}

////07:计算多项式的值
//#include<stdio.h>
//int main()
//{
//	double a = 0,b =0,c =0,d =0,x =0;
//	scanf("%lf %lf %lf %lf %lf", &x, &a, &b, &c, &d);
//	printf("%.7lf", (a * x * x * x) + (b * x * x) + (c * x) + d);
//	return 0;
//}

////08:温度表达转化
//#include<stdio.h>
//int main()
//{
//	double f = 0;
//	scanf("%lf", &f);
//	printf("%.5lf", (f - 32) / 1.8);
//	return 0;
//}

////09:与圆相关的计算
//#include<stdio.h>
//int main()
//{
//	double r = 0;
//	const double pi = 3.14159;
//	scanf("%lf", &r);
//	printf("%.4lf %.4lf %.4lf", 2 * r, 2 * pi * r, pi * r * r);
//	return 0;
//}

//10:计算并联电阻的阻值
#include<stdio.h>
int main()
{
	float r1 = 0, r2 = 0;
	scanf("%f %f", &r1, &r2);
	printf("%.2f", 1 / (1 / r1 + 1 / r2));
	return 0;
}