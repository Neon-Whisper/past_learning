#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////输入一个字符，输出该字符相应的ASCII码
//int main()
//{
//    char a = '0';
//    scanf("%c", &a);
//    printf("%d", a);
//    return 0;
//}

////将浮点数转换为整数类型，要求四舍五入。
//int main()
//{
//    double a = 0.0;
//    scanf("%lf", &a);
//    printf("%.0f", a);
//}

////依次输入一个学生的学号，以及3科（C语言，数学，英语）成绩，在屏幕上输出该学生的学号，3科成绩（注：输出成绩时需进行四舍五入且保留2位小数）。
// 
//double she(double n)
//{
//    double tmp = ((n + 0.005) * 100) / 100;
//    return tmp;
//}
//int main()//第一版
//{
//    int num = 0;
//    double a = 0.0;
//    double b = 0.0;
//    double c = 0.0;
//    scanf("%d %lf %lf %lf", &num, &a, &b, &c);
//    printf("The each subject score of No. %d is %lf, %lf, %lf.", num, she(a), she(b), she(c));
//    return 0;
//}

//int main()//第二版
//{
//    int num = 0;
//    float a = 0.0;//float 和double区别？
//    float b = 0.0;
//    float c = 0.0;
//    scanf("%d;%f,%f,%f", &num, &a, &b, &c);//为什么有个;
//    printf("The each subject score of No. %d is %.2f, %.2f, %.2f.\n", num, a, b, c);//%.2f表示什么
//    return 0;
//}

//输入一个人的出生日期（包括年月日），将该生日中的年、月、日分别输出。
int main()
{
    int n = 0;
    scanf("%d", &n);
    int year = n / 10000;
    int tmp = n % 10000;
    int month = tmp / 100;
    int date = tmp % 100;
    printf("year=%d\n", year);
    printf("month=%02d\n", month);//%02d有待学习
    printf("date=%02d\n", date);
    return 0;
}