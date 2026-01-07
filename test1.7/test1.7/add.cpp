#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>
using namespace std;
typedef long long ll;
typedef pair<int, int> PII;
const int N = 1e5 + 10, M = 2e6 + 10;
int n, m;
int h[N];
vector<PII>edges[N];
int fa[N];
int find(int x)
{
	return fa[x] == x ? x : fa[x]=find(fa[x]);
}
ll cnt, ret;
bool st[N];
int pos;
struct node
{
	int x, y, z;
}e[M];
void dfs(int u)
{
	cnt++;
	st[u] = true;
	for (auto& p : edges[u])
	{
		int x1 = p.first, y1 = p.second;
		pos++;
		e[pos].x = u, e[pos].y = x1, e[pos].z = y1;
		if (!st[x1])dfs(x1);
	}
}
bool cm(node& a, node& b)
{
	int y1 = a.y, z1 = a.z, y2 = b.y, z2 = b.z;
	if (h[y1] != h[y2])return h[y1] > h[y2];
	else return z1 < z2;
}
void kk()
{
	sort(e + 1, e + 1 + pos, cm);
	for (int i = 1; i <= pos; i++)
	{
		int x = e[i].x, y = e[i].y, z = e[i].z;
		int fx = find(x), fy = find(y);
		if (fx != fy)
		{
			ret += z;
			fa[fx] = fy;
		}
	}
}
int main()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> h[i];
		fa[i] = i;
	}
	for (int i = 1; i <= m; i++)
	{
		int x, y, z;
		cin >> x >> y >> z;
		if (h[x] >= h[y])edges[x].push_back({ y,z });
		if (h[x] <= h[y])edges[y].push_back({ x,z });
	}
	dfs(1);
	cout << cnt << " ";
	kk();
	cout << ret << endl;
	return 0;
}