#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
#include<cmath>
#include <cstring>
#include <queue>
using namespace std;
typedef pair<int, int> PII;
const int N = 2e3 + 10;
int n, m;
vector<PII>edges[N];
int dist[N];
int st[N];
int cnt[N];
bool spfa()
{
	for (int i = 0; i <= n; i++)dist[i] = 0x3f3f3f3f;
	dist[1] = 0;
	for (int i = 1; i < n; i++)
	{
		int t = 0;
		for (int j = 1; j <= n; j++)
		{
			if (!st[j] && dist[j] < dist[t])
				t = j;
		}
		st[t] = true;
		for (auto& k : edges[t])
		{
			int a = k.first, b = k.second;
			if (dist[t] + b < dist[a])
				dist[a] = dist[t] + b;
		}

	}

}
int main()
{
	int t; cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)edges[i].clear();
		for (int i = 1; i <= m; i++)
		{
			int u, v, w; cin >> u >> v >> w;
			edges[u].push_back({ v,w });
			if(w>=0)
				edges[v].push_back({ u,w });
		}

	}
	return 0;
}