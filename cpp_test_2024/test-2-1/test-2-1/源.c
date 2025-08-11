#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int* p = NULL;
//	int a = 10;
//	p = &a;
//	printf("%d", *p);
//	return 0;
//}

//函数交换两数
void exchange(int* a, int* b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}
int main()
{
	int a = 3, b = 9;
	exchange(&a, &b);
	printf("%d %d", a, b);
	return 0;
}