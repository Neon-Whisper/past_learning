#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

//自定义乘法口诀表
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d %d", &a, &b);
//	int x = 0;
//	int y = 0;
//	for (x = 1; x <= a; x++)
//	{
//		for (y = 1; y <= b; y++)
//		{
//			if (y > x)
//			{
//				printf("\n");
//				break;
//			}
//			int sum = x * y;
//			printf("%d*%d=%d  ", x, y, sum);
//		}
//	}
//	return 0;
//}

//倒置字符串,但非递归
int   my_strlen(char *arr)
{
	int count = 0;
	while (*arr != '\0')
	{
		count++;
		arr++;
	}
	return count;
}
void reverse(char* str)
{
	int n = my_strlen(str);
	int left = 0;
	int right =n - 1;
	while (left <= (n - 1) / 2)
	{
		int x = 0;
		x = str[left];
		str[left] = str[right];
		str[right] = x;
		left++;
		right--;
	}
}
int main()
{
	char arr[] = "abcdef";
	reverse(arr);
	printf("%s", arr);
	return 0;
}