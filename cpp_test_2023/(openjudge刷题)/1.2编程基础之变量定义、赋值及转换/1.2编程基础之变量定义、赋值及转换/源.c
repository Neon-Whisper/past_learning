#define _CRT_SECURE_NO_WARNINGS

////01:整型数据类型存储空间大小
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	short b = 0;
//	printf("%d %d", sizeof(a), sizeof(b));
//	return 0;
//}

////02:浮点型数据类型存储空间大小
//#include<stdio.h>
//int main()
//{
//	float a = 0;
//	double b = 0;
//	printf("%d %d", sizeof(a), sizeof(b));
//	return 0;
//}

////03:其他基本数据类型存储空间大小
//#include<stdio.h>
//#include<stdbool.h>
//int main()
//{
//    bool a ;
//	char b = 0;
//	printf("%d %d", sizeof(a), sizeof(b));
//	return 0;
//}

////04:填空：类型转换1
//#include<stdio.h>
//int main()
//{
//	printf("D C\n");
//	return 0;
//}

////05:填空：类型转换2
//#include<stdio.h>
//int main()
//{
//	printf("F E\n");
//	return 0;
//}

////06:浮点数向零舍入
//#include<stdio.h>
//int main()
//{
//	float a = 0;
//	scanf("%f", &a);
//	printf("%d", (int)a);
//	return 0;
//}

////07:打印ASCII码
//#include<stdio.h>
//int main()
//{
//	char a = 0;
//	scanf("%c", &a);
//	printf("%d", a);
//	return 0;
//}

////08:打印字符
//#include<stdio.h>
//int main()
//{
//	int a = 0;
//	scanf("%d", &a);
//	printf("%c", a);
//	return 0;
//}

////09:整型与布尔型的转换
//#include<stdio.h>
//#include<stdbool.h>
//int main()
//{
//	int a = 0;
//	bool b;
//	int c= 0;
//	scanf("%d", &a);
//	b = a;
//	c = b;
//	printf("%d", c);
//	return 0;
//}

//10:Hello, World!的大小
#include<stdio.h>
int main()
{
	printf("%d", sizeof("Hello, World!"));
	return 0;
}