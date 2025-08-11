#define _CRT_SECURE_NO_WARNINGS

//01:统计数字字符个数
#include<stdio.h>
int main()
{
	int count=0;
	char a=0;
    while((a= getchar() )!= '\n')
    {
    	if (a<='9' && a>= '0')
    	{
    		count++;
		}
	}
	printf("%d",count);
	return 0;
}

//02:找第一个只出现一次的字符
#include <stdio.h>
#include<string.h>
int main()
{
	char ch =0,a=0;
	char arr[100000];
	int arr2[100000];
	int i=0,flag=0;
    scanf("%s",arr);
    int n = strlen(arr);
    for (i=0;i<n;i++)
    {
    	int j=0,flag=0;
    	for (j=0;j<n;j++)
    	{
    		if (arr[i] == arr[j])
    		{
    			arr2[i]++;
			}
			if (arr2[i] >1)
			{
				break;
			}
		}
	}
    for (i=0;i<n;i++)
    {
    	if (arr2[i] == 1)
    	{
    		printf("%c",arr[i]);
    		flag++;
    		break;
		}
	}
	if (flag == 0)
	{
		printf("no");
	}
	return 0;
}

//03:基因相关性
#include<stdio.h>
#include<string.h>
int main()
{
	float min = 0;
	char arr1[500],arr2[500];
	scanf("%f",&min);
	scanf("%s",arr1);
	scanf("%s",arr2);
	int i=0,sum=0;
	float n = strlen(arr1);
	for (i=0;i<n;i++)
	{
		if (arr1[i] == arr2[i])
		{
			sum++;
		}
	}
	if ((sum/n)>min)
	{
		printf("yes");
	}
	else
	{
		printf("no");
	}
	return 0;
}

//04:石头剪子布
#include<stdio.h>
int main()
{
	int n =0,i=0;
	int arr3[100];
	char arr1[15],arr2[15];
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		scanf("%s",arr1);
		scanf("%s",arr2);
		if ((arr1[0] == 'R' && arr2[0] == 'S') || (arr1[0]=='S' && arr2[0]=='P') || (arr1[0] == 'P' && arr2[0]=='R'))
		{
			arr3[i] = 1;
		}
		else if ((arr2[0] == 'R' && arr1[0] == 'S') || (arr2[0]=='S' && arr1[0]=='P') || (arr2[0] == 'P' && arr1[0]=='R'))
		{
			arr3[i] = 2;
		}	
		else
		{
			arr3[i] = 3;
		}	
	}
	for (i=0;i<n;i++)
	{
		switch(arr3[i])
		{
		case 1:
			printf("Player1\n");
			break;
		case 2:
			printf("Player2\n");
			break;
		case 3:
			printf("Tie\n");
			break;
		}
	}
	return 0;
}

//05:输出亲朋字符串
#include<stdio.h>
#include<string.h>
int main()
{
	char arr[100],arr2[100];
	int i=0;
	scanf("%s",arr);
	int n = strlen(arr);
	 for (i=0;i<n-1;i++)
	 {
	 	arr2[i] = arr[i] + arr[i+1];
	 }
	 arr2[i] = arr[0] + arr[i];
	 printf("%s",arr2);
	return 0;
}

//01:查找特定的值
#include<stdio.h>
int main()
{
	int n =0,x=0,flag=0,i=0;
	int arr[10000];
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	scanf("%d",&x);
	for (i=0;i<n;i++)
	{
		if (arr[i] == x)
		{
			printf("%d",i+1);
			flag = 1;
			break;
		}
	}
	if (flag == 0)
	{
		printf("-1");
	}
	return 0;
}

//02:输出最高分数的学生姓名
#include<stdio.h>
int main()
{
	int n=0,i=0;
	scanf("%d",&n);
	int arr1[100]= {0};
	char arr2[100][50] = {0};
	for (i=0;i<n;i++)
	{
		scanf("%d %s",&arr1[i],arr2[i]);
	}
	int max=0;
	for (i=0;i<n;i++)
	{
		if (arr1[i]>arr1[max])
		{
			max = i;
		}
	}
	printf("%s",arr2[max]);
	return 0;
}

//05:最大值和最小值的差
#include<stdio.h>
int main()
{
	int n =0,min=0,max=0,i=0;
	scanf("%d",&n);
	int arr[10000];
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	for (i=0;i<n;i++)
	{
		if (arr[i]>arr[max])
		{
			max = i;
		}
	}
	for (i=0;i<n;i++)
	{
		if (arr[i]<arr[min])
		{
			min = i;
		}
	}
	printf("%d",arr[max] - arr[min]);
	return 0;
}