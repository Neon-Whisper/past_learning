#define _CRT_SECURE_NO_WARNINGS

//01:与指定数字相同的数的个数
#include<stdio.h> 
int main()
{
	int n =0,m=0,i=0,count=0;
	int arr[100];
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	scanf("%d",&m);
	for (i=0;i<n;i++)
	{
		if (arr[i] == m)
		{
			count++;
		}
	}
	printf("%d",count);
	return 0;
 } 
 
 //02:陶陶摘苹果
 #include<stdio.h>
 int main()
 {
 	int arr[10];
 	int n = 0,i=0,count = 0;
 	for (i=0;i<10;i++)
 	{
 		scanf("%d",&arr[i]);
	}
	scanf("%d",&n);
	for (i=0;i<10;i++)
	{
		if (arr[i]<=n+30)
		{
			count++;
		}
	}
	printf("%d",count);
 	return 0;
 } 
 
  //03:计算书费
 #include<stdio.h>
 int main()
 {
 	int arr1[10];
 	float arr2[10] = {28.9,32.7,45.6,78,35,86.2,27.8,43,56,65};
 	int i=0;
 	float sum=0;
 	for (i=0;i<10;i++)
 	{
 		scanf("%d",&arr1[i]);
	}
	for (i=0;i<10;i++)
	{
		sum += arr1[i]*arr2[i];
	}
	printf("%.1f",sum);
 	return 0;
 } 
 
  //04:数组逆序重放
 #include<stdio.h>
 int main()
 {
 	int n=0,i=0;
 	int arr1[100];
 	scanf("%d",&n);
 	for (i=99;i>=100-n;i--)
 	{
 		scanf("%d",&arr1[i]);
	}
	for (i=100-n;i<100;i++)
	{
		printf("%d ",arr1[i]);
	}
 	return 0;
 } 