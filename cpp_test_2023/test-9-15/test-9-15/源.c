#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>


//void add(int* p)
//{
//	(*p)++;
//}
//int main ()//函数每调用一次就加1 
//{
//	int num = 0;
//	add(&num);
//	printf("%d\n", num);
//	add(&num);
//	printf("%d\n", num);
//	add(&num);
//	printf("%d\n", num);
//	add(&num);
//	printf("%d\n", num);
//	return 0;
//}



//int test2()
//{
//	printf("hhhhhh");
//	return 0;
//}
//int test1()
//{
//	test2();
//	return 0;
//}
//int main()//函数的嵌套调用
//{
//	test1();
//	return 0;
//}


//int main() //函数链式访问
//{
//	printf("%d\n", strlen("abc"));
//	//
//	char arr1[20] = { 0 };
//	char arr2[] = "hhh";
//	printf("%s\n", strcpy(arr1,arr2));
//    //
//	printf("%d", printf("%d", printf("%d", 43)));
//	return 0;
//}


int main() 
{
	int a = printf("%d\n", 432);
	if (a == 3)
	{
		printf("成功");
	}
	return 0;
}