#include<iostream>
#include<stdio.h>
#include<vector>
using namespace std;


void dfs(vector<int>& tar, vector<bool>& visit, vector<vector<int>>& neighbor, int v)
{
	for (int i = 0; i < neighbor[v].size(); i++)//从顶点i开始深度优先遍历
	{
		if (!visit[neighbor[v][i]])//说明邻接点没有被访问，从邻接顶点继续向下深度遍历
		{
			visit[neighbor[v][i]] = true;
			dfs(tar, visit, neighbor, neighbor[v][i]);
		}
	}
	if (v != 0)//防止0入拓扑排序（0是标识，方便操作，0不是顶点）
	{
		tar.push_back(v);//从后向前记录拓扑序列（得到的是反的拓扑序列）
	}
}

vector<int> TuopuSort(vector<vector<int>>& vc, int numV)//numV是顶点的个数
{
	vector<int>tar;                   //存放排序后的顶点
	int numE = vc.size();           //numE是边个数
	vector<int>iv(numV + 1, 0);//iv[i] == j表示顶点i的入度为j
	vector<vector<int>>neighbor(numV + 1);  //neighbor[i][j] == k表示顶点i邻接顶点是k

	vector<bool> visit(numV + 1, 0);

	for (int i = 0; i < numE; i++)                   //统计每个结点的入度
	{
		neighbor[vc[i][0]].push_back(vc[i][1]);//记录顶点vc[i][0]的邻接顶点
		iv[vc[i][1]]++;                                      //记录顶点的入度
	}

	for (int i = 1; i <= numV; i++)//遍历顶点
	{
		if (iv[i] == 0 && !visit[i])//从入度为0的顶点开始深度优先遍历
		{
			visit[i] = true;//遍历过的顶点标志为true
			dfs(tar, visit, neighbor, i);
		}
	}
	reverse(tar.begin(), tar.end());
	return tar;
}

////拓扑排序，两个顶点值不能重复，否则就认为是指同一个顶点，不允许有环，否则排序过后返回空，代表排序失败
//int main()
//{
//	//注意，顶点0不允许使用，顶点最少从1开始
//	//出度和出度都为0的顶点x一开始用{x,0}表示，如下{8,0}表示8是孤立顶点，既没有入度也没有出度
//	vector<vector<int>>vc{ {1,2},{1,4},{1,5},{2,6},{3,2},{3,6},{4,5},{5,6} };
//
//	vector<int>tar = TuopuSort(vc, 6);//传入顶点数
//	for (auto& x : tar)
//	{
//		cout << x << "   ";
//	}
//	cout << endl;
//	return 0;
//}
