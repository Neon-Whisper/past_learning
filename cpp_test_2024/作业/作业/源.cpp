//#include <iostream>
//#include <string>
//using namespace std;
//
//constexpr const auto INF = 0x3f3f3f3f;
//#define MAXN 100
////点集合
//struct Vetrix
//{
//	int id;
//	string info;
//};
//struct Graph
//{
//	int n, e;	//n：点数  e：边数
//	int edge[MAXN][MAXN];	//边集合
//	Vetrix v[MAXN];			//点集合
//};
//
////创建邻接矩阵
//void createGraph(Graph& g, int A[][6], int n, int e)
//{
//	g.e = e;
//	g.n = n;
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < n; j++)
//		{
//			g.edge[i][j] = A[i][j];
//		}
//	}
//}
//
////普里姆算法
//void Prim(Graph& g, int u)
//{
//	int closest[MAXN], lowcost[MAXN];
//	for (int i = 0; i < g.n; i++)
//	{
//		closest[i] = u;				//i: 顶点	
//		lowcost[i] = g.edge[u][i];	//edge[u][i]: u->i 这条边所具有的权值
//	}
//	int min, k;
//	for (int i = 1; i < g.n; i++)
//	{
//		min = INF, k = -1;
//		for (int j = 0; j < g.n; j++)
//		{
//			if (lowcost[j] != 0 && lowcost[j] < min)	//在V-E中找出离U最近的顶点
//			{
//				min = lowcost[j];
//				k = j;				//k为最近顶点编号
//			}
//		}
//		printf(" 边(%d -> %d) 权值:%d\n", closest[k], k, min);
//		//修正数组
//		lowcost[k] = 0;	//这个边已经选过了
//		for (int j = 0; j < g.n; j++)
//		{
//			//以k作为起点，寻找与k点连接的边的权值是否比之前记录的权值小
//			if (lowcost[j] != 0 && g.edge[k][j] < lowcost[j])
//			{
//				lowcost[j] = g.edge[k][j];	//更新为最小权值
//				closest[j] = k;				//记录这个点
//			}
//		}
//	}
//}
//
//int main()
//{
//	Graph g;
//	int n = 6, e = 10;
//	int A[][6] = {
//		{0,60,10,INF,INF,55},
//		{60,0,50,30,INF,INF},
//		{10,50,0,45,40,70},
//		{INF,30,45,0,60,INF},
//		{INF,INF,40,60,0,20},
//		{55,INF,70,INF,20,0}
//	};
//	createGraph(g, A, n, e);
//	Prim(g, 0);
//	return 0;
//}
