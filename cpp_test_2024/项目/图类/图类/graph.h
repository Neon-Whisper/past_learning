#pragma once
#include<iostream>
#include<list>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

const int INF = 0x3f3f3f3f;
const int N = 501;

template<class T>
class graph
{
	struct edgenode
	{
		int dest;//位置
		int cost;//权
	};
private:
	vector<T> VA;//顶点数组
	vector<list<edgenode>> HL;//边链表数组
	int sizeE;//边的数量
	//int GetCost(int si, int dj) const
	void BFS(int t, int arr[]);//广度优先遍历 核心
	void DFS(int t, int arr[]);//广度优先遍历 核心
public:
	graph() { sizeE = 0;}
	//~graph() { delete VA; delete HL; }
	int FindNode(const T& v)const;//找顶点下标
	int InsertV(const T& v);//插入顶点
	int InsertE(const T& v1, const T& v2, int w);//插入边
	int DeleteV(const T& v);//删除顶点
	int DeleteE(const T& v1, const T& v2);//删除边
	//friend ostream& operator<<(ostream& ostr, const graph <T>& g);//重载输出符号
	void print();//输出
	void BFS(int t);//广度优先遍历
	void BFS(T a) { int n = FindNode(a); BFS(n); }//广度优先遍历 2
	void DFS(int t);//深度优先遍历
	void DFS(T a) { int n = FindNode(a); DFS(n); }//深度优先遍历 2
	int GetCost(int s, int d);//获取权重
	int Dijkstra(T a);//迪杰斯特拉最短路径算法

	friend istream& operator>>(istream& istr, graph<T>& g)//重载>>
	{
		char str[50];
		int n,cost;
		T v1, v2;
		istr >> str >> n;//输入vertices
		for (int i = 0; i < n; i++)
		{
			istr >> v1;
			g.InsertV(v1);
		}
		istr >> str >> n;//输入edges
		for (int i = 0; i < n; i++)
		{
			istr >> v1 >> v2 >> cost;
			g.InsertE(v1,v2,cost);
		}
		return istr;
	}

	friend ostream& operator<<(ostream& ostr, graph<T>& g)//重载<<
	{
		for (int i = 0; i < g.VA.size(); i++)
		{
			ostr << i << '-' << g.VA[i] << ':';
			typename list<graph<T>::edgenode>::iterator l = g.HL[i].begin();
			typename list<graph<T>::edgenode>::iterator r = g.HL[i].end();
			for (; l != r; l++)
			{
				ostr << " (" << (*l).dest <<',' << (*l).cost << ") ";
			}
			ostr << endl;
		}
		return ostr;
	}
};

//函数实现：
//找顶点下标
template<class T>
int graph<T>::FindNode(const T& v)const
{
	for (int i = 0; i <= VA.size(); i++)
	{
		if (VA[i] == v)
		{
			return i;
		}
	}
	return -1;
}

//插入顶点
template<class T>
int graph<T>::InsertV(const T& v)
{
	VA.push_back(v);
	list <edgenode> vl;
	HL.push_back(vl);
	return 1;
}

//插入边
template<class T>
int graph<T>::InsertE(const T& v1, const T& v2, int w)
{
	int s = FindNode(v1);
	int d = FindNode(v2);
	if (s == -1 || d == -1 || s == d) return 0;
	edgenode tmp;
	tmp.dest = d;
	tmp.cost = w;
	HL[s].push_back(tmp);
	sizeE++;
	return 1;
}

//删除边
template<class T>
int graph<T>::DeleteE(const T& v1, const T& v2)
{
	int s = FindNode(v1);
	int d = FindNode(v2);
	if (s == -1 || d == -1 || s == d) return 0;
	typename list<edgenode>::iterator l = HL[s].begin();
	typename list<edgenode>::iterator r = HL[s].end();
	for (; l != r; l++)
	{
		if ((*l).dest == d)
		{
			HL[s].erase(l);
			sizeE--;
			return 1;
		}
	}
	return 0;
}

//删除顶点
template<class T>
int graph<T>::DeleteV(const T& v)
{
	int si = FindNode(v);
	if (si == -1) return 0;
	int delete_edge_size = HL[si].size();
	//删除VA中的顶点,HL中的边链表

	VA.erase(VA.begin() + si);
	HL.erase(HL.begin() + si);
	sizeE -= delete_edge_size;
	//删除HL中多余的边
	typename list<edgenode>::iterator l, r;
	for (int i = 0; i < HL.size(); i++)
	{
		l = HL[i].begin();
		r = HL[i].end();
		for (; l != r; l++)
		{
			if ((*l).dest == si)
			{
				HL[i].erase(l);
				sizeE--;
				break;
			}
		}
	}
	//边链表下标调整
	for (int i = 0; i < HL.size(); i++)
	{
		l = HL[i].begin();
		r = HL[i].end();
		for (; l != r; l++)
		{
			if ((*l).dest > si)
			{
				(*l).dest--;
			}
		}
	}
	return 1;
}

////重载输出符号
//template<class T>
//ostream& operator<<(ostream& ostr, const graph <T>& g)
//{
//	////表格输出
//	//cout << "顶点有" << g.VA.size() << "个,具体如下：" << endl;
//	//for (int i = 0; i < g.VA.size(); i++)
//	//{
//	//	cout << g.VA[i] << endl;
//	//}
//	//cout << "边有" << g.sizeE << "条,具体如下：" << endl;
//	//typename list<graph<T>::edgenode>::iterator l, r;
//	//for (int i = 0; i < g.VA.size(); i++)
//	//{
//	//	l = g.HL[i].begin();
//	//	r = g.HL[i].end();
//	//	for (; l != r; l++)
//	//	{
//	//		cout << g.VA[i] << "->" << g.VA[(*l).dest] << ' ' << (*l).cost <<endl;
//	//	}
//	//}
//	
//	//邻接表输出
//	typename list<graph<T>::edgenode>::iterator l, r;
//	for (int i = 0; i < g.VA.size(); i++)
//	{
//		ostr << i << '-' << g.VA[i] << ': ';
//		l = g.HL[i].begin();
//		r = g.HL[i].end();
//		for (; l != r; l++)
//		{
//			ostr << '(' << (*l).dest << ',' << (*l).cost << ')  ';
//		}
//		ostr << endl;
//	}
//	return ostr;
//}

//输出
template<class T>
void graph<T>::print()
{
	typename list<graph<T>::edgenode>::iterator l, r;
	for (int i = 0; i < VA.size(); i++)
	{
		cout << i << "-" << VA[i] << ": ";
		l = HL[i].begin();
		r = HL[i].end();
		for (; l != r; l++)
		{
			cout << "(" << (*l).dest << "," << (*l).cost << ")  ";
		}
		cout << endl;
	}
}
	
//广度优先遍历
template<class T>
void graph<T>::BFS(int t)
{
	if (t == -1) return;
	int arr[100];
	memset(arr, 0, sizeof(int) * 100);
	BFS(t, arr);
	for (int i = 0; i < VA.size(); i++)
	{
		if (arr[i] == 0)
		{
			BFS(i, arr);
		}
	}
	cout << endl;
}

//广度优先遍历 (核心)
template<class T>
void graph<T>::BFS(int t, int arr[])
{
	if (t == -1) return;
	queue<int> q;
	typename list<edgenode>::iterator l;
	typename list<edgenode>::iterator r;
	q.push(t);
	arr[t] = 1;
	while (!q.empty())
	{
		t = q.front();
		q.pop();
		cout << VA[t] << " ";
		l = HL[t].begin();
		r = HL[t].end();
		for (; l != r; l++)
		{
			if (arr[(*l).dest] == 0)
			{
				q.push((*l).dest);
				arr[(*l).dest] = 1;
			}
		}
	}
}

//深度优先遍历
template<class T>
void graph<T>::DFS(int t)
{
	if (t == -1) return;
	int arr[N];
	memset(arr, 0, sizeof(int) * N);
	DFS(t, arr);
	for (int i = 0; i < VA.size(); i++)
	{
		if (arr[i] == 0)
		{
			DFS(i, arr);
		}
	}
	cout << endl;
}

//深度优先遍历
template<class T>
void graph<T>::DFS(int t, int arr[])
{
	if (t == -1) return;
	typename list<edgenode>::iterator l;
	typename list<edgenode>::iterator r;
	l = HL[t].begin();
	r = HL[t].end();
	cout << VA[t] << " ";
	arr[t] = 1;
	for (; l != r; l++)
	{
		if (arr[(*l).dest] == 0)
		{
			DFS((*l).dest, arr);
		}
	}
}

//迪杰斯特拉最短路径算法  失败
template<class T>
int graph<T>::Dijkstra(T a)
{
	int x = FindNode(a);
	int n = VA.size();
	int dist[N];
	bool state[N];
	memset(dist, INF, sizeof dist);
	memset(state, false, sizeof state);
	dist[x] = 0;
	typename list<edgenode>::iterator l;
	typename list<edgenode>::iterator r;

	for (int i = 0; i < n; i++)
	{
		int t = -1;
		for (int j = 0; j < n; j++)//遍历 dist 数组，找到没有确定最短路径的节点中距离源点最近的点t
		{
			if (!state[j] && (t == -1 || dist[j] < dist[t]))
			{
				t = j;
			}
		}

		if (t == -1) continue;
		state[t] = true;

		l = HL[t].begin();
		r = HL[t].end();
		for (; l != r; l++)
		{
			dist[i] = min(dist[i], (dist[t] + (*l).cost));
		}
	}

	for (int i = 0; i < n; i++)
	{
		cout << dist[i] << " ";
	}
	return 1;
}

//struct path
//{
//	int start;
//	int dest;
//	int cost;
//};
//
////获取权重
//template<class T>
//int graph<T>::GetCost(int s, int d)
//{
//	if (s < 0 || d < 0) return 0;
//	typename list<edgenode>::iterator l = HL[s].begin(), r = HL[s].end();
//	for (; l != r; l++)
//	{
//		if ((*l).dest == d) return (*l).cost;
//	}
//	return 0;
//}
//
////向下调整
//void Down(int c,int size,path h[])
//{
//	int t = c;
//	if (c * 2 <= size && h[c * 2].cost < h[t].cost) t = c * 2;
//	if (c * 2 + 1 <= size && h[c * 2 + 1].cost < h[t].cost) t = c * 2 + 1;
//	if (t != c)
//	{
//		swap(h[c], h[t]);
//		Down(t,size,h);
//	}
//}
//
////创建堆
//void BuildHeap(path h[], int n)
//{
//	for (int i = n / 2; i > 0; i--)
//	{
//		Down(i,n,h);
//	}
//}
//
////迪杰斯特拉最短路径算法
//template<class T>
//int graph<T>::Dijkstra(T a)
//{
//	path item, edge[N];
//	int path[N], dist[N], n = VA.size(),x = FindNode(a);
//	int cost;
//	if (x == -1) return -1;
//	path[x] = -1;
//	int id = 0, ns;
//	for (int i = 0; i < n; i++)
//	{
//		if (i != x)
//		{
//			item.start = x;
//			item.dest = i;
//			cost = GetCost(x, i);
//			item.cost = (cost == 0 ? INF : cost);
//			edge[id++] = item;
//			dist[i] = item.cost;
//			path[i] = (cost == 0 ? -1 : x);
//		}
//	}
//	int count = 0;
//	BuildHeap(edge, n - 1);
//	for (int i = 0; i < n - 1; i++)
//	{
//		if (edge[0].cost < INF) count++;
//		ns = edge[0].dest;
//		for (int j = 0; j < n - 2; j++)
//		{
//			cost = GetCost(ns, edge[j].dest);
//			cost = (cost == 0 ? INF : cost);
//			if (edge[j].cost > (edge[0].cost + cost))
//			{
//				edge[j].cost = edge[0].cost + cost;
//				edge[j].start = ns;
//				dist[edge[j].dest] = edge[j].cost;
//				path[edge[j].dest] = ns;
//			}
//		}
//		item = edge[0];
//		edge[0] = edge[n - 2 - i];
//		edge[n - 2 - i] = item;
//		Down(0, n - 2 - i, edge);
//	}
//	return (count == n-1 ? 1 : 0);
//}
