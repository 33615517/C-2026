#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <bits/stdc++.h>
#include <utility>
typedef pair<int,int> PII;
using namespace std;
const int N = 820, INF = 0x3f3f3f3f;
int id[N];
vector<PII>edges[N];
int dist[N];
bool st[N];
int n, p, c;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> p >> c;
    for (int i = 1; i <= n; i++)cin >> id[i];
    for (int i = 1; i <= c; i++)
    {
        int u, v, w; cin >> u >> v >> w;
        edges[u].push_back({ v,w });
        edges[v].push_back({ u,w });
    }
    return 0;
}