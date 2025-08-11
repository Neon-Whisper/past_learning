#include<iostream>
using namespace std;

const int N = 20;

void DFS(int x, int s,int n,int p[])
{
	if (x == n)
	{
		cout << '{';
		if (p[0] == 0) goto flag; 
		for (int i = 0; i < s; i++)
		{
			cout << p[i] << ' ';
		}
	flag:
		cout << '}' << endl;
		return;
	}

	//此处放
	if (x != n)
	{
		p[s] = x + 1;
		DFS(x + 1, s + 1,n,p);
		p[s] = 0;
	}

	//此处不放
	DFS(x + 1,s,n,p);
}

int main()
{
	cin.tie(0);
	ios::sync_with_stdio(false);

	int n = 0;
	int p[N];

	cin >> n;

	DFS(0,0,n,p);

	return 0;
}