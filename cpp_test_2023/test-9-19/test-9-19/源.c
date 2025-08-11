#define _CRT_SECURE_NO_WARNINGS 
#include<stdio.h>
#include<string.h>


//int my_strlen(char* str)
//{
//	int count = 0;
//	while (*str != '\0')
//	{
//		count++;
//		str++;
//	}
//	return count;
//}
//int main()//求字符串长度
//{
//	char arr[] = "bit";
//	printf("%d", my_strlen(arr));
//	return 0;
//}

int my_strlen(char* str)
{
	if (*str != '\0')
	{
		return 1 + my_strlen(str + 1);
	}
	else
	{
		return 0;
	}
}
int main()//求字符串长度，但无临时变量
{
	char arr[] = "bit";
	printf("%d", my_strlen(arr));
	return 0;
}