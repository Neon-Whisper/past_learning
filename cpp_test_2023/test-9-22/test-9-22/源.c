#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//int jump(int x)
//{
//	if (x == 1)
//	{
//		return 1;
//	}
//	else if (x == 2)
//	{
//		return 2;
//	}
//	else if (x > 2)
//	{
//		return jump(x - 1) + jump(x - 2);
//	}
//}
// 
//int main()//青蛙跳台阶
//{
//	int a = 0;
//	scanf("%d", &a);
//	printf("%d",jump(a));
//	return 0;
//}

void move(char zhu1,char zhu2)
{
	printf("%c => %c\n", zhu1, zhu2);
}

void hanoi(int n,char zhu1,char zhu2,char zhu3)
//n是盘数，zhu1是起始位，zhu2是中转位，zhu3是目标位
{
	if (n == 1)
	{
		move(zhu1, zhu3);
	}
	else
	{
		hanoi(n - 1, zhu1, zhu3, zhu2);
		move(zhu1, zhu3);
		hanoi(n - 1, zhu2, zhu1, zhu3);
	}
}

int main()//汉诺塔
{
	int a = 0;
	scanf("%d", &a);
	hanoi(a,'A','B','C');
	return 0;
}