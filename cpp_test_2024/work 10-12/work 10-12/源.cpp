#include<iostream>
#include<list>
#include<stack>
#include<queue>
using namespace std;

////分治取最小值
//int min_num(int a[],int l,int r)
//{
//	if (l >= r) return a[l];
//	int mid = (l + r) / 2;
//	int l_ret = min_num(a, l, mid);
//	int r_ret = min_num(a, mid+1, r);
//	if (l_ret > r_ret) return r_ret;
//	else return l_ret;
//}

//int main()
//{
//	int a[11] = { 12,12,13,6,15,16,17,18,19,10,11 };
//	cout << min_num(a,0,10);
//	return 0;
//}

////2 .一元多项式的相加
//struct PloyNode 
//{
//	double coef; // 系数域 
//	int exp; // 指数域 
//};
//
//list<PloyNode> add_ploy(list<PloyNode> a, list<PloyNode> b)
//{
//	if (a.size() < b.size()) return add_ploy(b, a);//使a为长度较长的那个
//	list<PloyNode> c;
//	list<PloyNode>::iterator a_i = a.begin();
//	list<PloyNode>::iterator b_i = b.begin();
//	for (int i = a.size() - 1; i >= 0; i--)
//	{
//		PloyNode tmp;
//		if (b_i->exp <= b.size()) 
//		{
//			tmp.coef += b_i->coef;
//		}
//		tmp.coef += a_i->coef;
//		tmp.exp = a_i->exp;
//		c.push_back(tmp);
//	}
//	return c;
//}

//3、使用 std::stack 检查字符串中的括号是否匹配。
bool check_kuohao(string a)
{
	stack<int> tmp;
	for (int i = 0; i < a.size(); i++)
	{
		if (a[i] == '(')
		{
			tmp.push(1);
		}
		if (a[i] == ')')
		{
			if (tmp.size() == 0) return false;
			tmp.pop();
		}
	}
	if (tmp.size() > 0)
	{
		return false;
	}
	else
	{
		return true;
	}
}

////4、模拟打印机的打印队列
//class printer
//{
//private:
//	queue<int> q;
//public:
//	void add(int x);
//	void print();
//};
//
//void printer::add(int x)
//{
//	q.push(x);
//}
//void printer::print()
//{
//	cout << q.front();
//	q.pop();
//}
