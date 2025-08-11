#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int main()
//{
//	int arr[3][4] = { 1,1,1,1,1,1,1,1,1,1,1,1 };
//	printf("%d", arr[1][3]);
//	return 0;
//}

//求二维数组的行与列
int main()
{
	int arr[3][4];
	printf("%d\n", sizeof(arr)/sizeof(arr[0]));//行数
	printf("%d\n", sizeof(arr[0]) / sizeof(arr[0][0]));//列数
	return 0;
}