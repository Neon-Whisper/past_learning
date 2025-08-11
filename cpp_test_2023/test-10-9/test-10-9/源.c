#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

////逆序字符串(循环实现）
//int main()
//{
//	char arr[] = "abcdef";
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;
//	int right = sz - 2;
//	//right也可以用 int right = strlen(arr)-1;
//	while (left < right)
//	{
//		char tmp = arr[left];
//		arr[left] = arr[right];
//		arr[right] = tmp;
//		left++;
//		right--;
//	}
//	printf("%s\n", arr);
//	return 0;
//}

////逆序字符串(递归实现传单参）
//int my_strlen(char *str)//计算长度
//{
//	int count = 0;
//	int i = 0;
//	while (*str != '\0')
//	{
//	    count++;
//		str++;
//	}
//	return count;
//}
//void reverse(char* str)//转换
//{
//	int sz = my_strlen(str);
//	char tmp = *str;
//	*str = *(str + sz - 1);
//	*(str + sz - 1) = '\0';
//	if ((sz-2) > 1)
//	{
//		reverse(str + 1);
//	}
//	*(str + sz - 1) = tmp;
//}
//int main()
//{
//	char arr[] = "abcdef";
//	reverse(arr);
//	printf("%s\n", arr);
//	return 0;
//}

////逆序字符串(递归实现传多参）
//int my_strlen(char *str)//计算长度
//{
//	int count = 0;
//	int i = 0;
//	while (*str != '\0')
//	{
//	    count++;
//		str++;
//	}
//	return count;
//}
//void reverse(char arr[],int left,int right)//转换
//{
//	char tmp = arr[left];
//	arr[left] = arr[right];
//	arr[right] = tmp;
//	if (left < right)
//	{
//		reverse(arr, left+1, right-1);
//	}
//}
//int main()
//{
//	char arr[] = "abcdef";
//	int sz = my_strlen(arr);
//	int left = 0;
//	int right = sz - 1;
//	reverse(arr,left,right);
//	printf("%s\n", arr);
//	return 0;
//}

//计算每位之和
int Digitsum(int n)
{
	int sum = 0;
	if (n > 9)
	{
		sum = n % 10 + Digitsum(n / 10);
	}
	else
	{
		return n;
	}
	return sum;
}
int main()
{
	int n = 0;
	scanf("%d", &n);
	printf("%d",Digitsum(n));
	return 0;
}