//#include<iostream>
//using namespace std;
//
//int n, k, b;
//const int N = 1e5 + 10;
//typedef pair<int, int> PII;
//int s[N];
//PII z[N],f[N];
//bool p[N];
//int sum = 0;
//
//bool find(int x)
//{
//	for (int i = 0; i < sum; i++)
//	{
//		if (f[i].first == x && f[i].second == x + 1)
//		{
//			return true;
//		}
//	}
//	return false;
//}
//
//int judge(int x)
//{
//	if (k * z[x].first + b > z[x].second)
//	{
//		return -1;
//	}
//	else if (k * z[x].first + b < z[x].second)
//	{
//		return 1;
//	}
//	else
//	{
//		return 0;
//	}
//}
//
//int main()
//{
//
//	cin >> n >> k >> b;
//	for (int i = 1; i <= n * 2; i++)
//	{
//		cin >> z[i].first >> z[i].second;
//	}
//	
//	for (int i = 1; i <= n; i += 2)
//	{
//		for (int j = 0; j < 2; j++)
//		{
//			s[i + j] = judge(i + j);
//		}
//	}
//
//	for (int i = 1; i <= n*2; i += 2)
//	{
//		for (int j = i+1; j <= n*2; j++)
//		if (((s[i] == 0 || s[j] == 0) || (s[i] + s[j] == 0)) && !p[i] && !p[j])
//		{
//			p[i] = p[j] = true;
//			PII p = { i,j };
//			f[++sum] = p;
//		}
//	}
//
//	cout << sum << endl;
//
//	for (int i = 1; i <= n*2; i += 2)
//	{
//		if (find(i))
//		{
//			cout << i <<" " <<  i + 1 << " " << "Y" << endl;
//		}
//		else
//		{
//			cout << i << " " << i + 1 << " " << "N" << endl;
//		}
//	}
//
//	return 0;
//}










#include<iostream>
#include<queue>
using namespace std;

int H, W;
const int N = 510;
char c[N][N];
int check[N][N];
typedef pair<int, int> PII;
typedef pair<PII, int> PPI;
PII S;
queue<PPI> q;
int a[4] = { -1,0,1,0 }, b[4] = {0,-1,0,1};
bool sk = false;


int BFS(PPI s)
{
	int sum = 0;
	q.push(s);
	PPI t;
	while (!q.empty())
	{
		t = q.front();
		q.pop();
		int x = t.first.first, y = t.first.second;
		if (c[x][y] == 'E')
		{
			return t.second;
		}
		else if (c[x][y] == 'D')
		{
			if (!sk)
			{
				continue;
			}
		}
		else if (c[x][y] == 'K')
		{
			sk = true;
		}


		if (check[x][y] > 2)
		{
			cout << -1;
			break;
		}

		for (int i = 0; i < 4; i++)
		{
			int x2 = x + a[i],y2 = y + b[i];
			if (x2 >= 1 && x2 <= H && y2 >= 1 && y2 <= W && c[x2][y2] != 'W')
			{
				t.first.first = x2;
				t.first.second = y2;
				t.second++;
				q.push(t);
				check[x2][y2]++;
			}
		}
	}
	return -1;
}

int main()
{
	cin >> H >> W;
	for (int i = 1; i <= H; i++)
	{
		for (int j = 1; j <= W; j++)
		{
			int x;
			cin >> x;
			if (x == 'S')
			{
				S.first = i;
				S.second = j;
			}
			c[i][j] = x;
		}
	}
	PPI start= { S,0 };
	cout << BFS(start);


	return 0;
}



//#include<iostream>
//using namespace std;
//
//int v, n, c;
//const int N = 1e4 + 10;
//int V[N],C[N];
//int f[N];
//
//int main()
//{
//	int least = 0;
//	cin >> v >> n >> c;
//	for (int i = 1; i <= n; i++)
//	{
//		cin >> V[i] >> C[i];
//	}
//	
//	for (int i = 1; i <= n; i++)
//	{
//		for (int j = c; j >= C[i]; j--)
//		{
//			f[j] = max(f[j], f[j - C[i]] + V[i]);
//			if (f[j] >= v)
//			{
//				least = max(least, c - j);
//			}
//		}
//	}
//
//	int sum = f[c];
//	if (sum >= v)
//	{
//		cout << least;
//	}
//	else
//	{
//		cout << "Impossible";
//	}
//	return 0;
//}