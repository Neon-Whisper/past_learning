#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>;

//typedef unsigned int a;
//int main()
//{
//	a num = 100;
//	printf("%d", num);
//	return 0;
//}\

//void test()
//{
//	static int a = 1;
//	a++;
//	printf("%d", a);
//}
//int main()
//{
//	int i = 0;
//	while (i < 10)
//	{
//		test();
//		i++;
//	}
//	return 0;
//}

//extern int g_val;
//int main()
//{
//	printf("%d\n", g_val);
//	return 0;
//}

//extern int add(int x, int y);
//int main()
//{
//	int a = 10;
//	int b = 2;
//	int sum = 0;
//	sum = add(a,b);
//	printf("%d", sum);
//	return 0;
//}

//#define MAX 1000
//int main()
//{
//	printf("%d", MAX);
//	return 0;
//}

#define add(x,y) (x+y)
int main()
{
	printf("%d", 4*add(2, 3));
	return 0;
}