#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>;

//int main()
//{
//	int a = 10;
//	printf("%p", &a);
//	int * pa = &a;
//	char ch = 'w';
//	char* pc = &ch ;
//	return 0;
//}

//int main()
//{
//	int* pa = &pa;
//	return 0;
//}

int mian()
{
	int a = 10;
	int* pa = &a;
	*pa = 20;
	printf("%d",a);
	return 0;
}