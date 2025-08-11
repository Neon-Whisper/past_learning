#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int a = 1;
	int* pa = &a;
	return 0;
}

int main()
{
	int a = 1;
	int* pa = &a;
	printf("%p\n", pa);
	printf("%d\n", *pa);
	return 0;
}
