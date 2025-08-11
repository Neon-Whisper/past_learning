#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main()
{
	int a = 1;
	const int* pa1 = &a;
	int* const pa2 = &a;
	return 0;
}

int main()
{
	int a = 1;
	int* pa = &a;
	pa += 1;
	pa -= 1;
	return 0;
}

int main()
{
	int* p;
	*p = 20;
	return 0;
}

int main()
{
	int arr[10] = { 0 };
	int* p = &arr[0];
	int i = 0;
	for (i = 0; i <= 11; i++)
	{
		*(p++) = i;
	}
	return 0;
}

int* test()
{
	int n = 100;
	return &n;
}

int main()
{
	int* p = test();
	printf("%d\n", *p);
	return 0;
}



void Swap1(int x, int y)
{
	int tmp = x;
	x = y;
	y = tmp;
}

int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	Swap1(a, b);
	printf("交换前：a = % d b = % d\n", a, b);
	printf("交换后：a = % d b = % d\n", a, b);
	return 0;
}


void Swap2(int* px, int* py)
{
	int tmp = 0;
	tmp = *px;
	*px = *py;
	*py = tmp;
}

int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	printf("交换前：a = % d b = % d\n", a, b);
	Swap1(&a, &b);
	printf("交换后：a = % d b = % d\n", a, b);
		return 0;
}