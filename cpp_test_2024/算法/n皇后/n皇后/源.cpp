#include<iostream>
using namespace std;

const int N = 25;
char g[N][N];
bool row[N], col[N], dg[N], arcdg[N];
int n = 0;

void DFS(int x, int y, int s)
{
    if (y == n)
    {
        y = 0;
        x++;
    }

    if (x == n)
    {
        if (s == n)
        {
            for (int i = 0; i < n; i++)
            {
                puts(g[i]);
            }
            puts(" ");
        }
        return;
    }

    //此处不放
    DFS(x, y + 1, s);
    //若此处能放
    if (!row[x] && !col[y] && !dg[x + y] && !arcdg[x - y + n])
    {
        g[x][y] = 'Q';
        row[x] = col[y] = dg[x + y] = arcdg[x - y + n] = true;
        DFS(x, y + 1, s + 1);
        row[x] = col[y] = dg[x + y] = arcdg[x - y + n] = false;
        g[x][y] = '#';
    }
}


int main()
{
    cin.tie(0);
    ios::sync_with_stdio(false);

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            g[i][j] = '#';
        }
    }

    DFS(0, 0, 0);

    return 0;
}