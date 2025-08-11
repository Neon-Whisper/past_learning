#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>//引入shutdown
#include <string.h>//引入strcmp

int main()//关机程序
{
	char input[20] = { 0 };
	system("shutdown -s -t 90");
again:
	printf("注意,将在90秒后关机,输入:哈哈 来取消\n");
	scanf("%s", &input);
	if (strcmp(input, "哈哈") == 0)
	{
		system("shutdown -a");
		printf("已取消\n");
	}
	else
	{
		goto again;
	}
	return 0;
}