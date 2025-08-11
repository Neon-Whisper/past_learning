#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

//int main()
//{
//	char arr1[20] = { 0 };
//	char arr2[] = "hello bit";
//	strcpy(arr1, arr2);
//	printf("%s", arr1);
//	return 0;
//}


//int main()
//{
//	char arr[] = "hello bit";
//	memset(arr, 'x', 5);
//	printf("%s", arr);
//	return 0;
//}


//int getmax(int x, int y)
//{
//	if (x > y)
//	{
//		return x;
//	}
//	else
//	{
//		return y;
//	}
//}
//int main()//输出最大值
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int max = getmax(a, b);
//	printf("最大值为%d", max);
//	return 0;
//}


//void change(int x, int y)//void表示这个函数不返回值
//{
//	int z = 0;
//	z = x;
//	x = y;
//	y = z;
//	
//}
//int main()//交换值//此代码错误,应用指针 
//{
//	int a = 0;
//	int b = 0;
//	printf("请输入需转换的值\n");
//	scanf("%d %d", &a, &b);
//	change(a, b);
//	printf("结果为%d %d",a,b);
//	return 0;
//}


//void change(int *pa, int *pb)//void表示这个函数不返回值
//{
//	int z = 0;
//	z = *pa;
//	*pa = *pb;
//	*pb = z;
//}
//int main()//交换值
//{
//	int a = 0;
//	int b = 0;
//	printf("请输入需转换的值\n");
//	scanf("%d %d", &a, &b);
//	change(&a, &b);
//	printf("结果为%d %d",a,b);
//	return 0;
//}


int judge(int x)
{
	int j = 0;
	for (j = 2; j < x; j++)
	{
		if (x % j == 0)
		{
			return 0;
		}
	}
	return 1;
}
int main()//判断一个数是否为素数
{
	int a = 0;
	scanf("%d", &a);
	if(judge(a) == 1)
	{
		printf("是素数");
	}
	else
	{
		printf("不是素数");
	}
	return 0;
}