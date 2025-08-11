#include"高精度加法.h"

//模仿高精度加法
vector<int> my_add(vector<int> a, vector<int> b)
{
	if (a.size() < b.size()) return my_add(b, a);

	vector<int> c;
	int t = 0;//进位
	for (int i = 0; i < a.size(); i++)
	{
		t += a[i];
		if (i < b.size())
		{
			t += b[i];
		}
		c.push_back(t%10);
		t /= 10;
	}
	if (t)
	{
		c.push_back(t);
	}
	return c;
}

////模仿高精度减法 (内置检查函数）
//vector<int>  my_sub(const vector<int>& a, const vector<int>& b)
//{
//	if (a.size() < b.size()) return my_sub(b, a);
//	else if (a.size() == b.size())
//	{
//		for (int i = a.size()-1; i >= 0; i--)
//		{
//			if (a[i] > b[i])
//			{
//				break;
//			}
//			else if (a[i] < b[i])
//			{
//				return my_sub(b, a);
//		 	}
//		}
//	}
//
//	vector<int> c;
//	int t = 0;//借位
//	for (int i = 0; i <= a.size() - 1; i++)
//	{
//		t = a[i] - t;
//		if (i < b.size()) t -= b[i];
//		c.push_back((t + 10) % 10);
//		if (t < 0) t = 1;
//		else t = 0;
//	}
//
//	while (c.back() == 0 && c.size() > 1)
//	{
//		c.pop_back();
//	}
//	return c;
//}

//模仿高精度减法 (外置检查函数)
bool cmp(vector<int> a, vector<int> b)
{
	if (a.size() != b.size()) return a.size() < b.size();
	for (int i = a.size() - 1; i >= 0; i--)
	{
		if (a[i] != b[i]) return a[i] < b[i];
	}
	return false;
}

vector<int>  my_sub(const vector<int>& a, const vector<int>& b)
{
	if (cmp(a, b)) return my_sub(b, a);

	vector<int> c;
	int t = 0;//借位
	for (int i = 0; i <= a.size() - 1; i++)
	{
		t = a[i] - t;
		if (i < b.size()) t -= b[i];
		c.push_back((t + 10) % 10);
		if (t < 0) t = 1;
		else t = 0;
	}

	while (c.back() == 0 && c.size() > 1)
	{
		c.pop_back();
	}
	return c;
}

//高精度乘低精度
vector<int> my_mul(vector<int> a, int b)
{
	vector<int> c;
	if (b == 0)
	{
		c.push_back(0);
		return c;
	}
	
	int t = 0;
	for (int i = 0; i <= a.size() - 1; i++)
	{
		t += a[i] * b;
		c.push_back(t % 10);
		t /= 10;
	}
	if (t)
	{
		c.push_back(t);
	}
	return c;
}

vector<int> my_div(const vector<int>& a, const int& b, int& r)
{
	vector<int> c;
	r = 0;
	for (int i = a.size() - 1; i >= 0; i--)
	{
		r = r * 10 + a[i];
		c.push_back(r / b);
		r %= b;
	}

	reverse(c.begin(), c.end());
	while (c.back() == 0)
	{
		c.pop_back();
	}
	return c;
}

int main()
{
	vector<int> a, b;
	a.push_back(3); a.push_back(2); a.push_back(1);//123
	b.push_back(8); b.push_back(1); b.push_back(9);//918

	//vector<int> c = my_add(a, b);
	//vector<int> c = my_sub(a, b);
	//vector<int> c = my_mul(b, 2);
	int r = 0;//余数
	vector<int> c = my_div(b, 4, r);

	for (int i = c.size()-1; i >= 0; i--)
	{
		cout << c[i];
	}
	cout << endl << r;
	return 0;
}