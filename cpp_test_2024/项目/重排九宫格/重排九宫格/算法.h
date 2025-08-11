#pragma once
#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_map>
using namespace std;

typedef pair<int, string> PIS;

void PrintString(string s)
{
	for (int i = 0; i < 3; i++) cout << s[i] << " ";
	cout << endl;
	for (int i = 3; i < 6; i++) cout << s[i] << " ";
	cout << endl;
	for (int i = 6; i < 9; i++) cout << s[i] << " ";
	cout << endl;
}

void BFS(string start)
{
	queue<string> q;//宽搜辅助队列
	unordered_map<string, PIS> d;//存距离的哈希表
	//vector<string> p;//存路径的数组
	//偏移量数组
	int dx[4] = { -1,0,1,0 };
	int dy[4] = { 0,-1,0,1 };
	string end = "12345678x";//最终状态

	q.push(start);
	d[start].first = 0;
	d[start].second = end;
	//p.push_back(start);

	while (!q.empty())
	{
		string t = q.front();
		string st = t;
		q.pop();

		if (t == end)
		{
			stack<string> s_s;
			s_s.push(t);
			int n = d[t].first;
			for (int i = 0; i < n; i++)
			{
				s_s.push(d[t].second);
				t = d[t].second;
			}
			cout << "共交换了" << n << "次,情况如下：" << endl;
			while (!s_s.empty())
			{
				PrintString(s_s.top());
				cout << endl;
				s_s.pop();
			}
			return;
		}

		int dis = d[t].first;
		int k = t.find('x');
		int x = k / 3, y = k % 3;

		for (int i = 0; i < 4; i++)
		{
			int a = x + dx[i], b = y + dy[i];
			if (a >= 0 && a < 3 && b >= 0 && b < 3)
			{
				swap(t[a * 3 + b], t[k]);
				if (!d.count(t))  //交换之后查哈希表，发现没有之前没有出现该字符串，就将“最少交换次数”更新
				{
					d[t].first = dis + 1;
					d[t].second = st;
					q.push(t);
				}
				swap(t[a * 3 + b], t[k]);
			}
		}
 	}

	cout << "失败" << endl;
}

//stack<string> BFS(string start)
//{
//	queue<string> q;//宽搜辅助队列
//	unordered_map<string, PIS> d;//存距离的哈希表
//	//vector<string> p;//存路径的数组
//	//偏移量数组
//	int dx[4] = { -1,0,1,0 };
//	int dy[4] = { 0,-1,0,1 };
//	string end = "1238x4765";//最终状态
//
//	q.push(start);
//	d[start].first = 0;
//	d[start].second = end;
//	//p.push_back(start);
//
//	while (!q.empty())
//	{
//		string t = q.front();
//		string st = t;
//		q.pop();
//
//		if (t == end)
//		{
//			stack<string> s_s;
//			s_s.push(t);
//			int n = d[t].first;
//			for (int i = 0; i < n; i++)
//			{
//				s_s.push(d[t].second);
//				t = d[t].second;
//			}
//			return s_s;
//		}
//
//		int dis = d[t].first;
//		int k = t.find('x');
//		int x = k / 3, y = k % 3;
//
//		for (int i = 0; i < 4; i++)
//		{
//			int a = x + dx[i], b = y + dy[i];
//			if (a >= 0 && a < 3 && b >= 0 && b < 3)
//			{
//				swap(t[a * 3 + b], t[k]);
//				if (!d.count(t))  //交换之后查哈希表，发现没有之前没有出现该字符串，就将“最少交换次数”更新
//				{
//					d[t].first = dis + 1;
//					d[t].second = st;
//					q.push(t);
//				}
//				swap(t[a * 3 + b], t[k]);
//			}
//		}
//	}
//	cout << "失败" << endl;
//}
//
