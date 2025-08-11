#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

my_strlen(char*str)
{
	int count = 0;
	while (*str != '\0')
	{
		count++;
		str++;
	}
	return count;
}
int reverse(char* str)
{
	char t = *str;
	int len = my_strlen(str);
	*str = *(str + len - 1);
	*(str + len - 1) = '\0';
	if (my_strlen(str+1)>=2)
	{
		reverse(str + 1);
	}
	*(str + len - 1) = t;
}
int main()
{
	char arr[] = "abcdef";
	reverse(arr);
	printf("%s", arr);
	return 0;
}