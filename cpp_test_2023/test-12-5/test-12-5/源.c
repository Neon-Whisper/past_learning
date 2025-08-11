#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//【一维数组】输入10个整数，求平均值
int main()
{
	int arr[10];
	int i = 0,sum =0;
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = 0; i < 10; i++)
	{
		sum += arr[i];
	}
	printf("%f", sum / 10.0);
	return 0;
}

//BC68 X形图案
int main()
{
	int n = 0;
	while (scanf("%d", &n) != EOF)
	{
		int i = 0;
		for (i = 0; i < n; i++)
		{
			int j = 0;
			for (j = 0; j < n; j++)
			{
				if (i == j || i + j == n - 1)
				{
					printf("*");
				}
				else
				{
					printf(" ");
				}
			}
			printf("\n");
		}
	}
	return 0;
}

//BC69 空心正方形图案
int main()
{
	int n = 0;
	while (scanf("%d", &n) != EOF)
	{
		int i = 0, j = 0;
		for (i = 0; i < n; i++)
		{
			if (i == 0 || i == n-1)
			{
				for (j = 0; j < n; j++)
				{
					printf("* ");
				}
			}
			else
			{
				printf("* ");
				for (j = 0; j < n-2; j++)
				{
					printf("  ");
				}
				printf("* ");
			}
			printf("\n");
		}
	}
	return 0;
}

//BC107 矩阵转置
int main()
{
	int n = 0, m = 0,i=0,j=0;
	scanf("%d %d", &n, &m);
	int arr[10][10];
	for (i = 0; i < n; i++)
	{
		for (j = 0; j < m; j++)
		{
			scanf("%d", &arr[i][j]);
		}
	}
	for (j = 0; j < m; j++)
	{
		for (i = 0; i < n; i++)
		{
			printf("%d ", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}

//BC92 逆序输出
int main()
{
	int arr[10];
	int i = 0;
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (i = 9; i >= 0; i--)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}

//BC100 有序序列合并
int main()
{
	int n = 0, m = 0,i=0,j=0;
	scanf("%d %d", &n, &m);
	int arr1[1000], arr2[1000];
	for (i = 0; i < n; i++)
	{
		scanf("%d", &arr1[i]);
	}
	for (i = 0; i < m; i++)
	{
		scanf("%d", &arr2[i]);
	}
	i = 0, j = 0;
	int max = m+n;
	while (i < n && j < m)
	{
		if (arr1[i] < arr2[j] &&i !=n)
		{
			printf("%d ", arr1[i]);
			max--;
			i++;
		}
		else if (arr2[j] < arr1[i] && j != m)
		{
			printf("%d ", arr2[j]);
			max--;
			j++;
		}
		else if (arr2[j] == arr1[i] && arr2[j] != 0 && arr1[i] != 0 )
		{
			printf("%d %d ", arr1[i], arr2[j]);
			max--;
			i++;
			j++;
		}
	}
	if (i == n && j < m)
	{
		for (1; j < m; j++)
		{
			printf("%d ", arr2[j]);
		}
	}
	else if (j == m && i < n)
	{
		for (1; i < n; i++)
		{
			printf("%d ", arr1[i]);
		}
	}
	return 0;
}

 //【一维数组】交换数组
int main()
{
	int arr1[5], arr2[5];
	int i = 0;
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr1[i]);
	}
	for (i = 0; i < 5; i++)
	{
		scanf("%d", &arr2[i]);
	}
	for (i = 0; i < 5; i++)
	{
		int t = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = t;
	}
	for (i = 0; i < 5; i++)
	{
		printf("%d ", arr1[i]);
	}
	printf("\n");
	for (i = 0; i < 5; i++)
	{
		printf("%d ", arr2[i]);
	}
	return 0;
}