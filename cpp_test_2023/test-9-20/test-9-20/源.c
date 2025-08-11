#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>


int jiecheng(int n)
{
	if (n != 1)
	{
		return n * jiecheng(n - 1);
	}
	else
	{
		return 1;
	}
}
int main()//nµÄ½×³Ë
{
	int a = 0;
	scanf("%d", &a);
	printf("%d",jiecheng(a));
	return 0;
}