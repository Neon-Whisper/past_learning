#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

//调试
int main()
{
    int i = 0;
    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
    for (i = 0; i <= 12; i++)
    {
        arr[i] = 0;
        printf("hello bit\n");
    }
    return 0;
}

//喝汽水问题
int main()
{
	int sum = 0,monny = 20;
	while (monny != 0)
	{
		sum += monny;
		monny = monny/2;
	}
	printf("%d", sum);
	return 0;
}

//打印菱形
int main()
{
	int i = 0,j = 0;
	for (i = 0,j = 1; i < 7; i++)
	{
		int n = (13-j)/2;
		int m = n;
		int x = j;
		while (n > 0)
		{
			printf(" ");
			n--;
		}
		while (x>0)
		{
			printf("*");
			x--;
		}
		while (m > 0)
		{
			printf(" ");
			m--;
		}
		j += 2;
		printf("\n");
	}
	for (i = 0, j = 11; i < 6; i++)
	{
		int n = (13 - j) / 2;
		int m = n;
		int x = j;
		while (n > 0)
		{
			printf(" ");
			n--;
		}
		while (x > 0)
		{
			printf("*");
			x--;
		}
		while (m > 0)
		{
			printf(" ");
			m--;
		}
		j -= 2;
		printf("\n");
	}
	return 0;
}

//打印水仙花数
#include<math.h>
int calculate(int i)
{
	int sum = 0;
	while (i / 1 != 0)
	{
		sum++;
		i = i / 10;
	}
	return sum;
}
int main()
{
	int i = 0;
	for (i = 1; i < 100000; i++)
	{
		int x = i;
		int n = calculate(x);
		int sum = 0;
		while (x)
		{
			sum += pow((x % 10), n);
			x = x / 10;
		}
		if (sum == i)
		{
			printf("%d\n", i);
		}
	}
	return 0;
}

//计算求和
int main()
{
	int a = 0, sn = 0;
	scanf("%d", &a);
	sn = a + (a * 11) + (a * 111) + (a * 1111) + (a * 11111);
	printf("%d", sn);
	return 0;
}