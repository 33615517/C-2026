#include<iostream>
#include<queue>
#include <algorithm>
#include<bits/stdc++.h>
using namespace std;
const int N = 40;
char arr[N][N];
int disc[N][N];
int n, m, x, y;
int p1, p2;
int num, count1;
typedef pair<int, int>PII;
int dx[] = { 1,-1,0,0 };
int dy[] = { 0,0,1,-1 };
void bfs()
{
    count1 = n * m;
    memset(disc, -1, sizeof(disc));
    queue<PII>tp;
    tp.push({ x,y });
    disc[x][y] = 0;
    while (tp.size())
    {
        auto t = tp.front(); tp.pop();
        int i = t.first, j = t.second;
        for (int k = 0; k < 4; k++)
        {
            int x = i + dx[k], y = j + dy[k];
            if (x < 0 || x >= n || y < 0 || y >= m)continue;
            if (arr[x][y] == '#' || disc[x][y] != -1)continue;
            disc[x][y] = disc[i][j] + 1;
            if (arr[x][y] == '*')
            {
                num++;
                count1 = min(count1, disc[x][y]);
            }
            else
                tp.push({ x,y });

        }
    }
    if (num == 0)
    {
        count1 = -1;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
            if (arr[i][j] == 's')
            {
                x = i, y = j;
            }
            else if (arr[i][j] == '*')
            {
                p1 = i, p2 = j;
            }
        }
    }
    bfs();
    if (num == 0)
        cout << -1 << endl;
    else
        cout << count1 * 2 << endl;
    return 0;
}