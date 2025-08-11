#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

////大小写转换
//int main()
//{
//    int a = 0;
//    while ((a = getchar()) != EOF)
//    {
//        getchar();
//        putchar(a + 32);
//        printf("\n");
//    }
//    return 0;
//}

////BoBo写了一个十六进制整数ABCDEF，他问KiKi对应的十进制整数是多少。
//int main()
//{
//    int a = 0xABCDEF;
//    printf("%15d", a);
//    return 0;
//}

//十进制整数1234对应的八进制和十六进制（字母大写），用空格分开，并且要求，在八进制前显示前导0，在十六进制数前显示前导0X。
int main()
{
    int a = 1234;
    printf("%#o %#X", a, a);
    return 0;
}