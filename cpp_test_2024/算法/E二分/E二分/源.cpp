#include"整数二分.h"

int my_serch_l(int a[], int l, int r,int x)//左端点
{
	while (l < r)
	{
		int mid = (l + r) / 2;
		if (x <= a[mid])
		{
			r = mid;
		}
		else
		{
			l = mid + 1;
		}
	}
	if (a[l] == x)
	{
		return l;
	}
	else
	{
		cout << "未找到" << endl;
		return -1;
	}
}

int my_serch_r(int a[], int l, int r, int x)//右端点
{
	while (l < r)
	{
		int mid = (l + r +1) / 2;
		if (x >= a[mid])
		{
			l = mid;
		}
		else
		{
			r = mid - 1;
		}
	}
	if (a[l] == x)
	{
		return l;
	}
	else
	{
		cout << "未找到" << endl;
		return -1;
	}
}


int main()
{
	int n = 10;
	int arr[10] = { 1,3,4,5,5,5,5,7,8,9 };
	cout << my_serch_l(arr, 0, n - 1,5);
	cout << my_serch_r(arr, 0, n - 1, 5);
	return 0;
}