#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

//Êý×éÃ°ÅÝÅÅÐòÉýÐò
void paixv(int arr[], int sz)
{
	int n = 0;
	for (n = 0; n<sz-1; n++)
	{
		int i = 0;
		for (i = 0; i < sz - 1 - n; i++)
		{
		    if (arr[i] > arr[i + 1])
		    {
			int t = arr[i];
			arr[i] = arr[i + 1];
			arr[i + 1] = t;
		    }
		}
	}
}
int main()
{
	int arr[] = { 9,8,7,6,5,4,3,2,1,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	paixv(arr,sz);
	int n = 0;
	for (n = 0; n < sz; n++)
	{
		printf("%d", arr[n]);
	}
	return 0;
}