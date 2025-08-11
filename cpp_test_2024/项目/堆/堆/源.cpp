#include"heap.h"

int main()
{
	cin.tie(0);
	ios::sync_with_stdio(false);

	heap<int> h;
	int arr[100] = { 4,3,7,5,6,9,8 };
	h.Creat(arr,7);
	cout << "初始个数：" << h.Size() << endl << "输出最小的三个：";
	for (int i = 0; i < 3; i++)
	{
		int t = h.Top();
		cout << t << ' ';
		h.DelMin();
	}
	cout << endl << "弹出三个最小值后个数为：" << h.Size();

	h.insert(1), h.insert(2), h.insert(2);
	cout << endl << "添加后，排完序后：";
	for (int i = 0; i < 7; i++)
	{
		int t = h.Top();
		cout << t << ' ';
		h.DelMin();
	}


	return 0;
}