#pragma once
#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<fstream>
using namespace std;

template<class T>
class tree
{
private:
	int root;
	int sizec;//孩子的数量
	vector<T> NV;//节点数组
	vector<list<int>> HL;//边链表数组
	void DFS(int t);//深度优先遍历 （内函数）
	void BackOrder(int t);//后序遍历 （内函数）
public:
	tree();
	//~tree();
	bool Empty() { return NV.empty(); }//判空
	int sizeN() { return NV.size(); }//节点个数
	int sizeC() { return sizec; }//孩子节点数
	int FindNode(T& x);//取节点下标
	void InsertN(T x);//插入新节点 
	void InsertC(T p, T c);//插入新孩子节点
	void ReadTree(const char* filepath);//文件读入树
	void WriteTree(const char* filepath);//文件写入树
	void BFS();//广度优先遍历
	void DFS() { DFS(root); }//深度优先遍历
	void BackOrder() { BackOrder(root); }//后序遍历

	friend istream& operator>>(istream& istr, tree<T>& t)//重载<<
	{
		char str[50];
		int n;
		T p, c;
		istr >> str >> n;//输入node
		istr >> str >> p;//输入root
		t.InsertN(p);
		t.root = t.NV.size() - 1;
		istr >> str;//输入others
		for (int i = 0; i < n-1; i++)
		{
			istr >> c;
			t.InsertN(c);
		}
		istr >> str >> n;//输入child
		for (int i = 0; i < n; i++)
		{
			istr >> p >> c;
			t.InsertC(p, c);
		}
		return istr;
	}

	friend ostream& operator<<(ostream& ostr, tree<T>& t)//重载<<
	{
		for (int i = 0; i < t.NV.size(); i++)
		{
			ostr << i << '-' << t.NV[i] << ':';
			list<int>::iterator l = t.HL[i].begin();
			list<int>::iterator r = t.HL[i].end();
			for (; l != r; l++)
			{
				ostr << " (" << *l << ") ";
			}
			ostr << endl;
		}
		return ostr;
	}
};

//函数实现：
template<class T>
tree<T>::tree()
{
	root = -1;
	sizec = 0;
}

//template<class T>
//tree<T>::~tree()
//{
//	delete[]NV;
//	delete[]HL;
//}

//取节点下标
template<class T>
int tree<T>::FindNode(T& x)
{
	for (int i = 0; i < NV.size(); i++)
	{
		if (NV[i] == x)
		{
			return i;
		}
	}
	return -1;
}

//插入新节点 
template<class T>
void tree<T>::InsertN(T x)
{
	NV.push_back(x);
	list<int> l;
	HL.push_back(l);
}

//插入新孩子节点
template<class T>
void tree<T>::InsertC(T p, T c)
{
	int pi = FindNode(p);
	int ci = FindNode(c);
	if (pi == -1 || ci == -1) return;
	HL[pi].push_back(ci);
	sizec++;
}


//文件读入树
template<class T>
void tree<T>::ReadTree(const char* filepath)
{
	ifstream istr;
	istr.open(filepath,ios::in);
	//if (!fin) cout << "错误的路径"; exit(1);
	char str[50];
	int n;
	T p, c;

	istr >> str >> n;//输入node
	istr >> str >> p;//输入root
	InsertN(p);
	root = NV.size() - 1;
	istr >> str;//输入others
	for (int i = 0; i < n - 1; i++)
	{
		istr >> c;
		InsertN(c);
	}
	istr >> str >> n;//输入child
	for (int i = 0; i < n; i++)
	{
		istr >> p >> c;
		InsertC(p, c);
	}
}

//文件写入树
template<class T>
void tree<T>::WriteTree(const char* filepath)
{
	ofstream ostr;
	ostr.open(filepath,ios::out);
	for (int i = 0; i < NV.size(); i++)
	{
		ostr << i << '-' << NV[i] << ':';
		list<int>::iterator l = HL[i].begin();
		list<int>::iterator r = HL[i].end();
		for (; l != r; l++)
		{
			ostr << " (" << *l << ") ";
		}
		ostr << endl;
	}
}

//广度优先遍历
template<class T>
void tree<T>::BFS()
{
	if (!NV.size()) return;
	queue<int> q;
	q.push(root);
	list<int>::iterator l, r;
	while (!q.empty())
	{
		int pos = q.front();
		q.pop();
		cout << NV[pos] << ' ';
		l = HL[pos].begin(), r = HL[pos].end();
		for (; l != r; l++)
		{
			q.push(*l);
		}
	}
}

//深度优先遍历 （内函数）
template<class T>
void tree<T>::DFS(int t)
{
	if (t < 0 || t>NV.size()) return;
	cout << NV[t] << ' ';
	list<int>::iterator l, r;
	l = HL[t].begin(), r = HL[t].end();
	for (; l != r; l++)
	{
		DFS(*l);
	}
}

//后序遍历 （内函数）
template<class T>
void tree<T>::BackOrder(int t)
{
	if (t < 0 || t>NV.size()) return;
	int pos = t;
	list<int>::iterator l, r;
	l = HL[t].begin(), r = HL[t].end();
	for (; l != r; l++)
	{
		BackOrder(*l);
	}
	cout << NV[pos] << ' ';
}
