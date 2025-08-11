#define _CRT_SECURE_NO_WARNINGS

////11:计算浮点数相除的余数
//#include<stdio.h>
//int main()
//{
//    double a = 0;
//    double b = 0;
//    scanf("%lf %lf", &a, &b);
//    int k = a / b;
//    double out = a - k * b;
//    printf("%g", out);
//    return 0;
//}

////12:计算球的体积
//#include<stdio.h>
//int main()
//{
//    double r = 0;
//    scanf("%lf", &r);
//    double v = (r * r * r * 4 * (3.14))/3;
//    printf("%.2lf", v );
//    return 0;
//}

////13:反向输出一个三位数
//#include<stdio.h>
//int main()
//{
//    int a = 0;
//    scanf("%d", &a);
//    int i = 0;
//    printf("%d", a %10);
//    printf("%d", (a / 10)%10);
//    printf("%d", a / 100);
//    return 0;
//}

////14:大象喝水
//#include<stdio.h>
//int main()
//{
//    int h = 0;
//    int r = 0;
//    scanf("%d %d", &h, &r);
//    double v = r*r*h*3.14159/1000;
//    double n = 20 / v;
//    if ((int)n *v <20)
//    {
//        n= n +1;
//    }
//    printf("%d", (int)n);
//    return 0;
//}

////15:苹果和虫子
//#include<stdio.h>
//int main()
//{
//    int n = 0;
//    float x, y;
//    scanf("%d %f %f", &n, &x, &y);
//    double c = y / x;
//    int out = n - c;
//    printf("%d", (int)out);
//    return 0;
//}

////16:计算线段长度
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//    float xa, ya, xb, yb;
//    scanf("%f %f", &xa, &ya);
//    scanf("%f %f", &xb, &yb);
//    double out = sqrt((xa - xb) * (xa - xb) + (ya - yb) * (ya - yb));
//    printf("%.3lf", out);
//    return 0;
//}

////17:计算三角形面积
//#include<stdio.h>
//#include<math.h>
//int main()
//{
//    float x1, y1, x2, y2, x3, y3;
//    scanf("%f %f %f %f %f %f", &x1, &y1, &x2, &y2, &x3, &y3);
//    float a = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
//    float b = sqrt((x2 - x3) * (x2 - x3) + (y2 - y3) * (y2 - y3));
//    float c = sqrt((x1 - x3) * (x1 - x3) + (y1 - y3) * (y1 - y3));
//    float s = (a + b + c) / 2;
//    double area = sqrt(s * (s - a) * (s - b) * (s - c));
//    printf("%.2f", area);
//    return 0;
//}

////18:等差数列末项计算
//#include<stdio.h>
//int main()
//{
//    int a1, a2, n;
//    scanf("%d %d %d", &a1, &a2, &n);
//    int d = a2 - a1;
//    int out = a1 + (n - 1) * d;
//    printf("%d", out);
//    return 0;
//}

////19:A*B问题
//#include<stdio.h>
//int main()
//{
//    int a, b;
//    scanf("%d %d", &a, &b);
//    printf("%ld", a * b);
//    return 0;
//}

//20:计算2的幂
#include<stdio.h>
int main()
{
    int n = 0;
    int out = 1;
    scanf("%d", &n);
    while (n>0)
    {
        out = out * 2;
        n--;
    }
    printf("%d", out);
    return 0;
}