#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
typedef long long ll;
const int N = 10; 
int n, m, t;
int x1, y1, x2, y2;
bool e[N][N];
int ret;
bool st[N][N];
int dx[] = { 0,0,1,-1 };
int dy[] = { 1,-1,0,0 };

void dfs(int x, int y)
{
    if (x == x2 && y == y2)
    {
        ret++;
        return;
    }
    for (int k = 0; k < 4; k++)
    {
        int a = x + dx[k], b = y + dy[k];
        if (a < 1 || b < 1 || a > n || b > m) continue;
        if (e[a][b]) continue;
        if (st[a][b]) continue;
        st[a][b] = true; 
        dfs(a, b);     
        st[a][b] = false;
    }
}

int main()
{
    cin >> n >> m >> t >> x1 >> y1 >> x2 >> y2;
    while (t--)
    {
        int x, y; cin >> x >> y;
        e[x][y] = true;
    }
    st[x1][y1] = true;
    dfs(x1, y1);

    cout << ret;
    return 0;
}